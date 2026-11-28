/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180555128
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18000F370 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18000F570 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     PathComparePaths @ 0x180092160 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180553864 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180556050 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char v4; // bl
  LPCWCH *v9; // rsi
  LPCWCH *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  int v15; // ebx
  PWSTR ppszPath; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 304) )
  {
    v9 = (LPCWCH *)*((_QWORD *)this + 25);
    v10 = &v9[3 * *((_QWORD *)this + 26)];
    while ( 1 )
    {
      if ( v9 == v10 )
        return v4;
      if ( *((_BYTE *)this + 233)
        && Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *((_DWORD *)this + 49),
             *((const WCHAR **)this + 4),
             *((_QWORD *)this + 19)) )
      {
        LOBYTE(v11) = 3;
        wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(v12, v11);
        if ( !*((_BYTE *)this + 232) || !a3 )
        {
          v4 = 1;
          if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, L"systemRoot", -1, 1) == 2 )
          {
            v4 = IsDefaultNavigationTarget(a4);
          }
          else
          {
            if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) == 2 )
              goto LABEL_30;
            v4 = 0;
          }
          goto LABEL_26;
        }
        ppszPath = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&ppszPath,
          0LL);
        SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppszPath);
        v13 = PathComparePaths(ppszPath, a3) & 4;
        v4 = (_DWORD)v13 && (((unsigned int)v13 - 1LL) & (unsigned int)v13) == 0;
        v14 = ppszPath;
      }
      else
      {
        if ( !a3 )
          goto LABEL_26;
        v15 = *((_BYTE *)this + 193) != 0 ? 10 : 2;
        if ( ((unsigned int)PathComparePaths((WCHAR *)*v9, a3) & v15) == 0 )
        {
          v4 = 0;
          goto LABEL_27;
        }
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        v4 = (*(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 136LL))(
               a2,
               *((_QWORD *)this + 1),
               0LL,
               &pv) >= 0
          && (PathComparePaths((WCHAR *)pv, *v9) & 0xA) != 0;
        v14 = pv;
      }
      if ( v14 )
        CoTaskMemFree(v14);
LABEL_26:
      if ( v4 )
      {
LABEL_30:
        _InterlockedIncrement((volatile signed __int32 *)this + 65);
        return v4;
      }
LABEL_27:
      v9 += 3;
    }
  }
  return v4;
}
