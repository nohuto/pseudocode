/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180553864
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180555128 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x180551F2C (--$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTel.c)
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x180552E78 (_lambda_890f9a1dfd8cfcad5ebb5694362c69f5_--operator().c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@PEBG@Z @ 0x180553A9C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        _DWORD *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // ecx
  char v8; // bl
  __time64_t v9; // rax
  int v10; // eax
  __time64_t v11; // rax
  _QWORD v13[4]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+50h] [rbp+7h] BYREF
  __int64 v15; // [rsp+58h] [rbp+Fh] BYREF
  LPCWSTR v16; // [rsp+60h] [rbp+17h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned int v18; // [rsp+70h] [rbp+27h] BYREF
  unsigned int v19; // [rsp+74h] [rbp+2Bh] BYREF

  v17 = a2;
  v16 = a3;
  v15 = a4;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v18);
  v7 = v18;
  if ( DWORD < 0 )
    v7 = 11;
  v19 = v7;
  v14 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v17, v15);
  v8 = 1;
  if ( v14 )
  {
    v13[0] = &v14;
    v13[1] = &v15;
    v13[2] = &v19;
    v13[3] = &v17;
    if ( lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()((__int64)v13) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(v14 + 48), -1, a3, -1, 1) == 2 )
      {
        if ( *(_DWORD *)(v14 + 40) < *a1 )
          return v8;
        v9 = _time64(0LL);
        if ( (double)(int)a1[1] > _o__difftime64(v9, *(_QWORD *)(v14 + 32)) )
        {
          v10 = *(_DWORD *)(v14 + 40);
          v8 = 0;
        }
        else
        {
          v10 = 0;
        }
        *(_DWORD *)(v14 + 40) = v10;
      }
      else
      {
        v11 = _time64(0LL);
        if ( (double)(int)a1[1] < _o__difftime64(v11, *(_QWORD *)(v14 + 32)) )
          return v8;
        v8 = 0;
      }
      if ( !v8 )
      {
        v18 = 0;
        BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
          &v16,
          (int *)&v17,
          (__int64)&v18);
      }
    }
  }
  return v8;
}
