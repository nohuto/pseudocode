/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1802F8900
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::Invoke @ 0x1802F8DE0 (UIThreadInvoker--InvokeHelper__lambda_4b52c297514503922703149595c959d6___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F8BA8 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

unsigned int __fastcall lambda_4b52c297514503922703149595c959d6_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  const struct _GUID *v3; // rdx
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v6);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_00000000_0000_0000_c000_000000000046,
              &v6,
              0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( CAgileObjectContainer::AutoQueryInterface(*(CAgileObjectContainer **)(*(_QWORD *)a1 + 136LL), v3, &v5) >= 0 )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 24) == 1;
      (*(void (__fastcall **)(void *, void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        v6,
        *(_QWORD *)(a1 + 16),
        v2,
        *(_QWORD *)(a1 + 32));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v6);
}
