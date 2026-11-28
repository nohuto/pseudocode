/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run @ 0x1802BB3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run(
        __int64 a1)
{
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 16),
              &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
              &v3,
              0) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v3);
}
