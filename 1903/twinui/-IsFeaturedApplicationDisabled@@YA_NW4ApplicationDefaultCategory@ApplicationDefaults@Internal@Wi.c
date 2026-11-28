/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026DD2C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 */

bool __fastcall IsFeaturedApplicationDisabled(
        Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory category)
{
  bool v1; // di
  const wchar_t *v2; // r9
  const wchar_t *v3; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > computedHash; // [rsp+30h] [rbp-448h] BYREF
  wchar_t categoryKey[264]; // [rsp+40h] [rbp-438h] BYREF
  wchar_t registryHash[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = pszStatus;
  if ( category )
  {
    if ( category == ApplicationDefaultCategory_Video )
      v2 = L"Video";
  }
  else
  {
    v2 = L"Music";
  }
  if ( (int)StringCchPrintfW(
              categoryKey,
              0x104uLL,
              (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              v2) >= 0
    && SHRegGetStringEx(HKEY_CURRENT_USER, categoryKey, L"Value", 2u, registryHash, 0x104u) >= 0 )
  {
    computedHash.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &computedHash,
      0LL);
    if ( (int)ComputeUserHash(v3, &computedHash.m_ptr) >= 0 )
      v1 = CompareStringOrdinal(registryHash, -1, computedHash.m_ptr, -1, 0) == 2;
    if ( computedHash.m_ptr )
      CoTaskMemFree(computedHash.m_ptr);
  }
  return v1;
}
