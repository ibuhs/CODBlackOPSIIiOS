// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/codbo2_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class CodBo2App : public rex::app::TitleApp {
 public:
  CodBo2App() : TitleApp("codbo2", kPPCImageConfig) {
    codbo2::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(CodBo2App)
