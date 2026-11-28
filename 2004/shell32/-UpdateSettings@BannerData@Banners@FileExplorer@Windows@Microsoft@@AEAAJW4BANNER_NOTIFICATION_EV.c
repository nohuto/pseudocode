/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805819D8
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180581864 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18002D9B0 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805808CC (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180580980 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 233) )
    return 1LL;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
      v5 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(unsigned int *)(a1 + 196),
             v7,
             0,
             *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 614LL;
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)(a2 - 3) <= 2 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
      v5 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(unsigned int *)(a1 + 196),
             v4,
             1,
             *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 611LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
    v5 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
           (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *(_DWORD *)(a1 + 196),
           *(const unsigned __int16 **)(a1 + 32),
           *(const WCHAR **)(a1 + 152));
    if ( v5 < 0 )
    {
      v6 = 606LL;
      goto LABEL_12;
    }
  }
  return 0LL;
}
