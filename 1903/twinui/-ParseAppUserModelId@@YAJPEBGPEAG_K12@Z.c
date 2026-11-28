/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800856C8
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const wchar_t *pszAppUserModelId,
        wchar_t *pszPackageFamilyName,
        unsigned __int64 pszPackageRelativeApplicationId,
        wchar_t *cchPackageRelativeApplicationId,
        unsigned __int64 pszAppUserModelId_0)
{
  int v7; // ecx
  wchar_t *v8; // rax
  const wchar_t *v9; // rsi
  __int64 result; // rax
  wchar_t szAppUserModelId[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( pszPackageFamilyName )
    *pszPackageFamilyName = 0;
  if ( cchPackageRelativeApplicationId && pszAppUserModelId_0 )
    *cchPackageRelativeApplicationId = 0;
  v7 = StringCchCopyW(szAppUserModelId, 0x82uLL, pszAppUserModelId);
  if ( v7 < 0 )
  {
    if ( v7 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v7;
  }
  else
  {
    v8 = wcsrchr(szAppUserModelId, 0x21u);
    if ( szAppUserModelId[0] != 33 && v8 && (v9 = v8 + 1, v8[1]) )
    {
      *v8 = 0;
      result = 1LL;
      if ( !pszPackageFamilyName
        || (result = StringCchCopyW(pszPackageFamilyName, 0x41uLL, szAppUserModelId), (int)result >= 0) )
      {
        if ( cchPackageRelativeApplicationId )
          return StringCchCopyW(cchPackageRelativeApplicationId, pszAppUserModelId_0, v9);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
