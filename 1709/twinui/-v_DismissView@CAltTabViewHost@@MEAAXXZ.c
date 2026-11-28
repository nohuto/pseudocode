/*
 * XREFs of ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800DB810
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3D0C (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x1800D3F90 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7714 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800DC460 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAltTabViewHost::v_DismissView(CAltTabViewHost *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewController> *p_spAltTabViewController; // rbx
  CMultitaskingViewControllerBase *ptr; // rcx
  void (*Destroy)(void); // rax
  CMultitaskingViewFrame *v5; // rcx
  void (*DestroyFrame)(void); // rax

  p_spAltTabViewController = &this->_spAltTabViewController;
  ptr = (CMultitaskingViewControllerBase *)this->_spAltTabViewController.ptr_;
  if ( ptr )
  {
    Destroy = (void (*)(void))ptr->Destroy;
    if ( (char *)Destroy == (char *)CMultitaskingViewControllerBase::Destroy )
      CMultitaskingViewControllerBase::Destroy(ptr);
    else
      Destroy();
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(p_spAltTabViewController);
  }
  v5 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
  if ( v5 )
  {
    DestroyFrame = (void (*)(void))v5->DestroyFrame;
    if ( (char *)DestroyFrame == (char *)CMultitaskingViewFrame::DestroyFrame )
      CMultitaskingViewFrame::DestroyFrame(v5);
    else
      DestroyFrame();
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&this->_spFrame);
  }
}
