/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180208EB4
 * Callers:
 *     ?OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209910 (-OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180222F10 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x180208170 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::IUnknown_TryToReturnActivation(IUnknown *punkSite, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int UniqueContext; // eax
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  Windows::Internal::TryToReturnActivation::__l2::<lambda_8c194a8ce3bb555f079ee731e814a2e0> options; // [rsp+28h] [rbp-30h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0);
  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  if ( punkSite->QueryInterface(punkSite, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)&spServiceProvider) >= 0 )
  {
    options.pServiceProvider = spServiceProvider.ptr_;
    options.dwRPCTimeout = 0;
    UniqueContext = SHTaskPoolGetUniqueContext(v3);
    Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___(
      v6,
      v5,
      UniqueContext,
      (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&options);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
}
