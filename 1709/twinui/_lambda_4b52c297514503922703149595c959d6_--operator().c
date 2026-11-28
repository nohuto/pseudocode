/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1803A9D54
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::Invoke @ 0x1803AA150 (UIThreadInvoker--InvokeHelper__lambda_4b52c297514503922703149595c959d6___--Invoke.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B816C (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AA034 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

unsigned int __fastcall lambda_4b52c297514503922703149595c959d6_::operator()(__int64 a1)
{
  SETTINGS_FLOW_INVOCATION_REASON v2; // ebx
  const _GUID *v3; // rdx
  Microsoft::WRL::ComPtr<ISettingsFlowController> spController; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnkSite; // [rsp+48h] [rbp+10h] BYREF

  v2 = SFIR_DEFAULT;
  spUnkSite.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkSite);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&spUnkSite.ptr_,
              0) >= 0 )
  {
    spController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
    if ( CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(*(_QWORD *)a1 + 136LL),
           v3,
           (void **)&spController.ptr_) >= 0 )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 24) == 1;
      spController.ptr_->Show(
        spController.ptr_,
        spUnkSite.ptr_,
        *(IImmersiveMonitor **)(a1 + 16),
        v2,
        *(wchar_t **)(a1 + 32));
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnkSite);
}
