/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805567B0
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180556660 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x18055587C (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x18055592C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(
        __int64 a1,
        int a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 233) )
    return 1LL;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v4 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(_DWORD *)(a1 + 196),
             a3,
             0,
             *(const WCHAR **)(a1 + 152));
      if ( v4 < 0 )
      {
        v5 = 618LL;
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)(a2 - 3) <= 2 )
    {
      v4 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(_DWORD *)(a1 + 196),
             a3,
             1,
             *(const WCHAR **)(a1 + 152));
      if ( v4 < 0 )
      {
        v5 = 615LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  else
  {
    v4 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
           (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *(_DWORD *)(a1 + 196),
           *(_QWORD *)(a1 + 32),
           *(const WCHAR **)(a1 + 152));
    if ( v4 < 0 )
    {
      v5 = 610LL;
      goto LABEL_12;
    }
  }
  return 0LL;
}
