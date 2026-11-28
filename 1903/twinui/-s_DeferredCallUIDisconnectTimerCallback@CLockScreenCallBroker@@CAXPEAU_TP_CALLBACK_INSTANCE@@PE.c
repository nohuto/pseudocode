/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802C4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallUIPriv);
    spCallUIPriv.ptr_ = 0LL;
    if ( pContext->m_marshal.ptr_
      && (int)CMarshaledInterface::_Unmarshal(
                pContext,
                &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
                (void **)&spCallUIPriv.ptr_,
                1) >= 0 )
    {
      spCallUIPriv.ptr_->Disconnect(spCallUIPriv.ptr_);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallUIPriv);
  }
  CloseThreadpoolTimer(ptpTimer);
  if ( pContext )
  {
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)pContext);
    operator delete(pContext);
  }
}
