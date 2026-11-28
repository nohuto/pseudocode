/*
 * XREFs of ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370C40
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18036EF1C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil.c)
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F6EC (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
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
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-30h]
  __int16 v17; // [rsp+34h] [rbp-1Ch]
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a4 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetCachedFeatureEnabledState((__int64)this);
  LODWORD(v18) = 9;
  LOBYTE(v17) = 3;
  WORD2(v18) = v17;
  LODWORD(v16) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data,
    0x5649CCu,
    (const struct FEATURE_LOGGED_TRAITS *)&v18,
    1u,
    v16,
    1uLL);
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    v18 = 0LL;
    CustomStatesFromPathHelper = CSyncRootManagerCache::GetCustomStatesFromPathHelper(v10, a2, (__int64 *)&v18);
    v9 = CustomStatesFromPathHelper;
    if ( CustomStatesFromPathHelper >= 0 )
    {
      v14 = (**v18)(v18, a3, a4);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v9 = 0;
        goto LABEL_11;
      }
      v12 = (unsigned int)v14;
      v13 = 820LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D1,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)CustomStatesFromPathHelper);
      v12 = v9;
      v13 = 818LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x32F,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
