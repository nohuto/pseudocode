/*
 * XREFs of ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x1803152F0
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180312F04 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x18031EF4C (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::DestroyViewWindow(CAppInstanceView *this)
{
  HRESULT Service; // eax
  IUnknown *obj; // rcx
  CAppInstanceView::PickerItemSelected *parray; // rcx
  Microsoft::WRL::ComPtr<ITouchViewController> spTouchView; // [rsp+40h] [rbp+8h] BYREF

  if ( this->m_activationManager.ptr_ )
  {
    spTouchView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTouchView);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1]._taskCompletionCategory,
                (const GUID *const)&SID_TouchViewController,
                &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                (void **)&spTouchView.ptr_);
    ((void (__fastcall *)(IComponentUIHostedActivationManager *, bool))this->m_activationManager.ptr_->__vftable[2].ActivateHostedApplication)(
      this->m_activationManager.ptr_,
      Service < 0);
    IUnknown_SetSite(this->m_activationManager.ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTouchView);
  }
  obj = (IUnknown *)this->_shEvtActivationComplete._obj;
  if ( obj )
    IUnknown_SetSite(obj, 0LL);
  parray = this->_itemIdsSelected._parray;
  if ( parray )
  {
    DestroyWindow((HWND)parray);
    this->_itemIdsSelected._parray = 0LL;
  }
  CAppInstanceView::_OnApplicationActivationComplete(
    (CAppInstanceView *)((char *)this - 40),
    SBFDD_CANCEL_PENDING_FOCUS,
    0LL);
  return 0LL;
}
