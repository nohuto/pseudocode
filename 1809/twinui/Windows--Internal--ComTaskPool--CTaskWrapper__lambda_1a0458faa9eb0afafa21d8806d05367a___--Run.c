/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x180083F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     s_MakeAppropriateCallsToListener @ 0x180083FB8 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v4);
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL))(
         v2,
         *(unsigned int *)(a1 + 32),
         &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
         &v4) >= 0 )
    s_MakeAppropriateCallsToListener(
      v4,
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(a1 + 40),
      *(_DWORD *)(a1 + 44));
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v4);
}
