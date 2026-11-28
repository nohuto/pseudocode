/*
 * XREFs of ??1?$ComPtr@VTouchpadActionsComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F6F44
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadActionsComponent_IUnknown__::_1_::dtor$1 @ 0x1800DA336 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadActionsComponent_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800393C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800393C0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<TouchpadActionsComponent>::~ComPtr<TouchpadActionsComponent>(
        Microsoft::WRL::ComPtr<TouchpadActionsComponent> *this)
{
  TouchpadActionsComponent *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
