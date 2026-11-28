/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_::Run @ 0x1802D6210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_::Run(
        __int64 a1)
{
  unsigned int *v1; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = (unsigned int *)(a1 + 16);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)v1,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &v3,
              0) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, v1[2]);
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v3);
}
