/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x1804D70A8
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D865C (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D4038 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D7320 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(__int64 a1, int a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v2; // rcx
  _DWORD *v3; // rbx
  int *v4; // r10
  char v5; // r11
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  time_t v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2);
  if ( !v3 )
  {
    v6 = -2147418113;
    v7 = 1280LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( v5 )
  {
    v9 = *v4;
  }
  else
  {
    v10 = time(0LL);
    v2 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(unsigned int)(int)difftime(
                                                                                           v10,
                                                                                           *((_QWORD *)v3 + 1));
    v9 = (_DWORD)v2 + v3[4];
  }
  v3[4] = v9;
  v6 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
         v2,
         (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v3,
         1);
  if ( v6 < 0 )
  {
    v7 = 1282LL;
    goto LABEL_3;
  }
  return 0LL;
}
