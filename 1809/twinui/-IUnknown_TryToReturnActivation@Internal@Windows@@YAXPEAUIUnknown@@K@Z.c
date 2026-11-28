/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1801F09C0
 * Callers:
 *     ?OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1210 (-OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180209768 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x1801EFE50 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::IUnknown_TryToReturnActivation(Windows::Internal *this, struct IUnknown *a2)
{
  __int64 v3; // rcx
  unsigned int UniqueContext; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD Parameter[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(Windows::Internal *, GUID *, __int64 *))this)(
         this,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v9) >= 0 )
  {
    *(_QWORD *)&v7 = v9;
    DWORD2(v7) = 0;
    UniqueContext = SHTaskPoolGetUniqueContext(v3);
    Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___(v6, v5, UniqueContext, &v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
