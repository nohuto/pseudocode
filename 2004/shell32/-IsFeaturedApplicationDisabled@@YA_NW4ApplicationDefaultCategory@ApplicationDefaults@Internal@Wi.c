/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18028408C
 * Callers:
 *     ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x180284010 (-IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z.c)
 *     ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAE@Z @ 0x1802CA120 (-IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCatego.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EFAAC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180283864 (-GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wind.c)
 *     ComputeUserHash @ 0x1802862F0 (ComputeUserHash.c)
 */

bool __fastcall IsFeaturedApplicationDisabled(int a1)
{
  bool v1; // di
  const WCHAR *AppDefaultCategoryName; // rax
  __int64 v3; // rcx
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  AppDefaultCategoryName = GetAppDefaultCategoryName(a1);
  if ( (int)StringCchPrintfW(
              v6,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              AppDefaultCategoryName) >= 0
    && SHRegGetStringEx(HKEY_CURRENT_USER, v6, L"Value", 2u, String1, 0x104u) >= 0 )
  {
    lpString2[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpString2,
      0LL);
    if ( (int)ComputeUserHash(v3, lpString2) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2[0], -1, 0) == 2;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  return v1;
}
