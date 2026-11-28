/*
 * XREFs of ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801DC9B0
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1801E0CA4 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6528 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1801DAB88 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 */

bool __fastcall IsFeaturedApplicationDisabled(int a1)
{
  bool v1; // di
  const wchar_t *v2; // r9
  const unsigned __int16 *v3; // rcx
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-448h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = (const wchar_t *)&word_180453F83[1];
  if ( a1 )
  {
    if ( a1 == 1 )
      v2 = L"Video";
  }
  else
  {
    v2 = L"Music";
  }
  if ( (int)StringCchPrintfW(
              Buffer,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              v2) >= 0
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         (const WCHAR *)Buffer,
         (const WCHAR *)L"Value",
         2u,
         (unsigned __int16 *)String1,
         0x104u) >= 0 )
  {
    lpString2[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpString2,
      0LL);
    if ( (int)ComputeUserHash(v3, (unsigned __int16 **)lpString2) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2[0], -1, 0) == 2;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  return v1;
}
