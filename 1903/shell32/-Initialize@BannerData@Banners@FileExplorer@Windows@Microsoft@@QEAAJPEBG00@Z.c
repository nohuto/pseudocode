/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1805543F8
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x180099C40 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000F270 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18009AB60 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180118E2C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180322824 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18055451C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1805560D8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@wil@@CAX_NW.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v14[3]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(this + 1),
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v14,
            (__int64)L"%s\\%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
            a2,
            a4);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 103LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v14);
      return (unsigned int)v9;
    }
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)(this + 4),
           HKEY_CURRENT_USER,
           v14[0],
           (__int64)L"contentId");
    if ( v9 < 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::ReportUsageToService();
      if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584>::__private_IsEnabled(v12) )
        goto LABEL_11;
    }
    else
    {
      v10 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              this[4],
              a3);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 108LL;
        goto LABEL_8;
      }
    }
    v9 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x65,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v9;
}
