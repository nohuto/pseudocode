/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D78D4
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D7130 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D4038 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D7320 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        __int64 a1,
        int a2,
        const WCHAR *a3)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // edx
  LPCWCH *v9; // rax
  int v10; // edx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  LPCWCH *v12; // rbx
  int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v15);
  v7 = v15;
  if ( DWORD < 0 )
    v7 = 11;
  if ( v7 == 11 )
    return 1LL;
  v9 = (LPCWCH *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v7);
  v12 = v9;
  if ( !v9 )
  {
    v13 = -2147418113;
    v14 = 1315LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( v10 != a2 || CompareStringOrdinal(v9[3], -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v12 + 4) = 0;
    v13 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v11, (const BYTE *)v12, 1);
    if ( v13 < 0 )
    {
      v14 = 1320LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
