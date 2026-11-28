/*
 * XREFs of ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803D847C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileStabilization@@@wil.c)
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D8D18 (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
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
  __int16 v16; // [rsp+34h] [rbp-1Ch]
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a4 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetCachedFeatureEnabledState((__int64)this);
  LODWORD(v17) = 9;
  LOBYTE(v16) = 3;
  WORD2(v17) = v16;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStabilization>::GetFeaturePropertyCache'::`2'::data,
    0x5649CCu,
    (const struct FEATURE_LOGGED_TRAITS *)&v17,
    1,
    3,
    1uLL);
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    v17 = 0LL;
    CustomStatesFromPathHelper = CSyncRootManagerCache::GetCustomStatesFromPathHelper(v10, a2, (__int64 *)&v17);
    v9 = CustomStatesFromPathHelper;
    if ( CustomStatesFromPathHelper >= 0 )
    {
      v14 = (**v17)(v17, a3, a4);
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
        2257LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)CustomStatesFromPathHelper);
      v12 = v9;
      v13 = 818LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\syncrootmanager.cpp", (const char *)v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    815LL,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
