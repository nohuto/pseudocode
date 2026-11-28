/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180018A6C
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x180018BA4 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180018E04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4Repo.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180018F98 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1804D77A0 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  struct ISyncRootManager *v5; // r14
  __int64 v8; // rcx
  bool v9; // al
  __int64 v10; // rcx
  char v11; // bl
  bool v12; // si
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v5 = a2;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsageToService(this, a2);
  if ( a5 )
  {
    LOBYTE(v8) = 2;
    wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(v8);
  }
  else
  {
    v9 = IsDefaultNavigationTarget(a4);
    v15 = 0LL;
    v11 = 0;
    v12 = v9;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)v5 + 32LL))(
             v5,
             a3,
             &v15,
             0LL,
             v16) >= 0
        && (v16[0] & 2) != 0 )
      {
        if ( CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) < 0
          || (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 128LL))(v15, v17) < 0 )
        {
          goto LABEL_15;
        }
        v13 = v17[0] - *(_QWORD *)&pclsid.Data1;
        if ( v17[0] == *(_QWORD *)&pclsid.Data1 )
          v13 = v17[1] - *(_QWORD *)pclsid.Data4;
        if ( v13 )
LABEL_15:
          v11 = 0;
        else
          v11 = 1;
      }
    }
    if ( v12 || v11 )
    {
      LOBYTE(v10) = 2;
      wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(v10);
      LOBYTE(v14) = 101;
      wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(v14);
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v15);
  }
}
