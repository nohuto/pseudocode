/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802D2260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        CMarshaledInterface *pContext,
        _TP_TIMER *ptpTimer)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Calls::ILockScreenCallUIPriv> spCallUIPriv; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spCallUIPriv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallUIPriv);
    spCallUIPriv.ptr_ = 0LL;
    if ( pContext->_spMarshal.ptr_
      && (int)CMarshaledInterface::_Unmarshal(
                pContext,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                (void **)&spCallUIPriv.ptr_,
                1) >= 0 )
    {
      spCallUIPriv.ptr_->Disconnect(spCallUIPriv.ptr_);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallUIPriv);
  }
  CloseThreadpoolTimer(ptpTimer);
  if ( pContext )
  {
    CMarshaledInterface::~CMarshaledInterface(pContext);
    operator delete(pContext);
  }
}
