/*
 * XREFs of ??1?$ComPtr@VCFolderLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x18015540C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFolderLauncherOptions_IInspectable__::_1_::dtor$1 @ 0x180151694 (_Microsoft--WRL--Details--MakeAndInitialize_CFolderLauncherOptions_IInspectable__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@VLauncherViewOptions@@UIFolderLauncherOptions2@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015F220 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFol_ea_18015F220.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CFolderLauncherOptions>::~ComPtr<CFolderLauncherOptions>(
        Microsoft::WRL::ComPtr<CFolderLauncherOptions> *this)
{
  CFolderLauncherOptions *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::IFolderLauncherOptions,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
