/*
 * XREFs of ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D8990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800402F0 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803D6FA0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil.c)
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7838 (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderCustomStatesFromPath(
        CSyncRootManager *this,
        unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rcx
  int CustomStatesFromPathHelper; // eax
  __int64 v12; // rdx
  __int16 v14; // [rsp+34h] [rbp-1Ch]
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a4 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetCachedFeatureEnabledState((__int64)this);
  LODWORD(v15) = 9;
  LOBYTE(v14) = 3;
  WORD2(v15) = v14;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data,
    0x5649CCu,
    (const struct FEATURE_LOGGED_TRAITS *)&v15,
    1u,
    3u,
    1uLL);
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    v15 = 0LL;
    CustomStatesFromPathHelper = CSyncRootManagerCache::GetCustomStatesFromPathHelper(v10, a2, (__int64 *)&v15);
    v9 = CustomStatesFromPathHelper;
    if ( CustomStatesFromPathHelper >= 0 )
    {
      CustomStatesFromPathHelper = (**v15)(v15, a3, a4);
      v9 = CustomStatesFromPathHelper;
      if ( CustomStatesFromPathHelper >= 0 )
      {
        v9 = 0;
        goto LABEL_11;
      }
      v12 = 820LL;
    }
    else
    {
      v12 = 2256LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)CustomStatesFromPathHelper);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x32F,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
