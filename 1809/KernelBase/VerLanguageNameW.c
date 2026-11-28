/*
 * XREFs of VerLanguageNameW @ 0x18003F0C0
 * Callers:
 *     VerLanguageNameA @ 0x180081D10 (VerLanguageNameA.c)
 * Callees:
 *     GetFallbackDisplayName @ 0x180008FB0 (GetFallbackDisplayName.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     GetStringTableEntry @ 0x18003F1C0 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800C453C (GetConstructedLocaleName.c)
 */

// local variable allocation has failed, the output may be wrong!
DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rbp
  wchar_t *v5; // rsi
  unsigned int ConstructedLocaleName; // ebx
  DWORD v7; // edi
  LCID *v9; // rax
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v12[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = cchLang;
  v12[0] = wLang;
  v5 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v9 = NlsValidateLocale(v12, 0LL, *(__int64 *)&cchLang);
    if ( v9 )
    {
      if ( (v9[17] & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName((__int64)v9);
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
