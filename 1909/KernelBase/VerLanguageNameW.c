/*
 * XREFs of VerLanguageNameW @ 0x18001E980
 * Callers:
 *     VerLanguageNameA @ 0x180080E90 (VerLanguageNameA.c)
 * Callees:
 *     GetStringTableEntry @ 0x18001EA80 (GetStringTableEntry.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x180041420 (StringCchCopyNW.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     GetFallbackDisplayName @ 0x1800853D0 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800C2AA8 (GetConstructedLocaleName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rbp
  wchar_t *v5; // rsi
  unsigned int ConstructedLocaleName; // ebx
  DWORD v7; // edi
  __int64 v9; // rax
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  DWORD v12[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = cchLang;
  v12[0] = wLang;
  v5 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL, v12[0])) == 0 )
  {
    v9 = NlsValidateLocale(v12, 0LL);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 68) & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v9);
        ConstructedLocaleName = *FallbackDisplayName;
        v5 = FallbackDisplayName + 1;
      }
    }
    if ( !ConstructedLocaleName )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        SetLastError_0(0);
      v5 = pszSrc;
      ConstructedLocaleName = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL, v12[0]);
    }
  }
  v7 = v3 - 1;
  if ( ConstructedLocaleName < (unsigned int)v3 )
    v7 = ConstructedLocaleName;
  if ( v7 && StringCchCopyNW(szLang, v3, v5, v7) >= 0 )
    return v7;
  else
    return 0;
}
