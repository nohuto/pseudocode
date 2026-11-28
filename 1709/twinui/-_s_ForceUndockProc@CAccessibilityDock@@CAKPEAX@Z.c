/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x180167230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18016544C (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(CUndockContext *pData)
{
  Microsoft::WRL::ComPtr<IAccessibilityDockingServiceCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  spCallback.ptr_ = 0LL;
  if ( pData->marshalHelper._spMarshaledInterface._spMarshal.ptr_
    && (int)CMarshaledInterface::_Unmarshal(
              &pData->marshalHelper._spMarshaledInterface,
              &GUID_157733fd_a592_42e5_b594_248468c5a81b,
              (void **)&spCallback.ptr_,
              1) >= 0 )
  {
    spCallback.ptr_->Undocked(spCallback.ptr_, pData->undockReason);
  }
  CUndockContext::`scalar deleting destructor'(pData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  return 0LL;
}
