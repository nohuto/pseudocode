/*
 * XREFs of ?_GetHostUrl@@YAJPEBGPEAGK@Z @ 0x18038557C
 * Callers:
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall _GetHostUrl(LPCWSTR lpszUrl, LPWSTR a2)
{
  __int64 v4; // rdx
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+20h] [rbp-E0h] BYREF
  DWORD dwUrlLength[4]; // [rsp+90h] [rbp-70h] BYREF
  char v8; // [rsp+A0h] [rbp-60h] BYREF
  char v9; // [rsp+E0h] [rbp-20h] BYREF

  dwUrlLength[0] = 260;
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  UrlComponents.lpszScheme = (LPWSTR)&v8;
  v4 = -1LL;
  UrlComponents.dwSchemeLength = 32;
  UrlComponents.lpszHostName = (LPWSTR)&v9;
  UrlComponents.dwHostNameLength = 256;
  do
    ++v4;
  while ( lpszUrl[v4] );
  if ( InternetCrackUrlW(lpszUrl, v4, 0x10000000u, &UrlComponents) )
    return InternetCreateUrlW(&UrlComponents, 0, a2, dwUrlLength) ? 0 : 0x80004005;
  else
    return 2147500037LL;
}
