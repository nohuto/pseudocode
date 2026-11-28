/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x18055529C
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805561D0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@PEBG@Z @ 0x1805534BC (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x180555528 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        int *a1,
        int a2,
        __int64 a3,
        char a4,
        const WCHAR *a5)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v7; // rcx
  __int64 v8; // rbx
  int v9; // ebx
  __int64 v10; // rdx
  int v12; // eax
  __time64_t v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, a2, a5);
  if ( !v8 )
  {
    v9 = -2147418113;
    v10 = 1279LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( a4 )
  {
    v12 = *a1;
  }
  else
  {
    v13 = _time64(0LL);
    v12 = *(_DWORD *)(v8 + 40) + (int)_o__difftime64(v13, *(_QWORD *)(v8 + 32));
  }
  *(_DWORD *)(v8 + 40) = v12;
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
         v7,
         (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v8,
         1);
  if ( v9 < 0 )
  {
    v10 = 1281LL;
    goto LABEL_3;
  }
  return 0LL;
}
