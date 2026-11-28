/*
 * XREFs of ?SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D5560
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::SetSwitchItems(CMultitaskingViewFrame *this, IAppLayoutItem *pSwitchItems)
{
  ISwitchItemGrid *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spSwitchItemGrid.ptr_;
  if ( ptr && (v6 = ((__int64 (__fastcall *)(ISwitchItemGrid *))ptr->SetItems)(ptr), v7 = v6, v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x194u,
      "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(&this->_spSwitchItems, pSwitchItems);
    return 0LL;
  }
}
