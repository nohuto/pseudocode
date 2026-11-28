/*
 * XREFs of ??1?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x180155430
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLauncherOptions_IInspectable__::_1_::dtor$1 @ 0x1800DBB2E (_Microsoft--WRL--Details--MakeAndInitialize_CLauncherOptions_IInspectable__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A9B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CLauncherOptions>::~ComPtr<CLauncherOptions>(
        Microsoft::WRL::ComPtr<CLauncherOptions> *this)
{
  CLauncherOptions *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
