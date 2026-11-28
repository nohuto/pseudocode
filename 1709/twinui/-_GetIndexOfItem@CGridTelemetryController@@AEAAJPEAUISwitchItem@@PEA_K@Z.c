/*
 * XREFs of ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18030BB64
 * Callers:
 *     ?CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18030B8A0 (-CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18030B8F0 (-ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z.c)
 *     ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18030B9B0 (-InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGridTelemetryController::_GetIndexOfItem(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem,
        unsigned __int64 *pItemIndex)
{
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTelemetryHost> spMtvTelemetryHost; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spHost.ptr_;
  spMtvTelemetryHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMtvTelemetryHost);
  v6 = ptr->Get(ptr, &GUID_25a5b310_421f_4a9e_be18_ac8ad18ba2a9, (void **)&spMtvTelemetryHost.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = spMtvTelemetryHost.ptr_->GetSwitchItemElementIndex(spMtvTelemetryHost.ptr_, pSwitchItem, pItemIndex);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xB7u, "shell\\twinui\\multitaskingview\\lib\\gridtelemetry.cpp", v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB6u,
      "shell\\twinui\\multitaskingview\\lib\\gridtelemetry.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMtvTelemetryHost);
  return v7;
}
