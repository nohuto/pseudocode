/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18001F3C4
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18001F2FC (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001F478 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4Repo.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18001F580 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180552DAC (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2.c)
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
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF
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
    v16 = 0LL;
    v11 = 0;
    v12 = v9;
    if ( a3
      && (*(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)v5 + 32LL))(
           v5,
           a3,
           &v16,
           0LL,
           v17) >= 0
      && (v17[0] & 2) != 0 )
    {
      if ( CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) < 0
        || (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 128LL))(v16, v18) < 0 )
      {
        goto LABEL_16;
      }
      v14 = v18[0] - *(_QWORD *)&pclsid.Data1;
      if ( v18[0] == *(_QWORD *)&pclsid.Data1 )
        v14 = v18[1] - *(_QWORD *)pclsid.Data4;
      if ( v14 )
LABEL_16:
        v11 = 0;
      else
        v11 = 1;
    }
    if ( v12 || v11 )
    {
      LOBYTE(v10) = 2;
      wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(v10);
      LOBYTE(v15) = 101;
      wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(v15);
    }
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
}
