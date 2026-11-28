/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D6A14
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x180018BA4 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180018F98 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x1804D3DB8 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 */

bool __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v4; // bl
  LPCWCH *v9; // rsi
  LPCWCH *v10; // rbp
  int v11; // ebx
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 320) )
  {
    v9 = (LPCWCH *)*((_QWORD *)this + 24);
    v10 = &v9[3 * *((_QWORD *)this + 25)];
    while ( v9 != v10 )
    {
      if ( *((_BYTE *)this + 270) )
      {
        if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
        {
          if ( IsDefaultNavigationTarget(*v9)
            && Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
                 &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
                 *((_DWORD *)this + 66),
                 *((const WCHAR **)this + 3)) )
          {
            v4 = 1;
LABEL_21:
            _InterlockedIncrement((volatile signed __int32 *)this + 68);
            return v4;
          }
          v4 = 0;
        }
      }
      else if ( a3 )
      {
        v11 = *((_BYTE *)this + 269) != 0 ? 10 : 2;
        v12 = v11 & PathComparePaths((WCHAR *)*v9, a3);
        v4 = v12 != 0;
        if ( v12 )
        {
          pv = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v4 = (*(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 136LL))(
                 a2,
                 *(_QWORD *)this,
                 0LL,
                 &pv) >= 0
            && (PathComparePaths((WCHAR *)pv, *v9) & 0xA) != 0;
          if ( pv )
            CoTaskMemFree(pv);
        }
        if ( v4 )
          goto LABEL_21;
      }
      v9 += 3;
    }
  }
  return v4;
}
