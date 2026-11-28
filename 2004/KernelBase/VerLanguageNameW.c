/*
 * XREFs of VerLanguageNameW @ 0x180048710
 * Callers:
 *     VerLanguageNameA @ 0x1800493F0 (VerLanguageNameA.c)
 * Callees:
 *     StringCchCopyNW @ 0x180019ACC (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     GetStringTableEntry @ 0x1800487E0 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800CA628 (GetConstructedLocaleName.c)
 *     GetFallbackDisplayName @ 0x1800CABE0 (GetFallbackDisplayName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rbp
  wchar_t *v5; // rsi
  unsigned int ConstructedLocaleName; // ebx
  DWORD v7; // edi
  LCID *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v14[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = cchLang;
  v14[0] = wLang;
  v5 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v9 = NlsValidateLocale(v14, 0);
    if ( v9 )
    {
      if ( (v9[17] & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v9, v10, v11);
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
      ConstructedLocaleName = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL);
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
