/*
 * XREFs of ??1?$ComPtr@VShellDropTarget@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F0F8C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellDropTarget_IUnknown__::_1_::dtor$1 @ 0x1800D8926 (_Microsoft--WRL--Details--MakeAndInitialize_ShellDropTarget_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039BC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180039BC0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ShellDropTarget>::~ComPtr<ShellDropTarget>(
        Microsoft::WRL::ComPtr<ShellDropTarget> *this)
{
  ShellDropTarget *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(ptr);
  }
}
