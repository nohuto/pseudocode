/*
 * XREFs of VerLanguageNameW @ 0x180020930
 * Callers:
 *     VerLanguageNameA @ 0x180021250 (VerLanguageNameA.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     GetStringTableEntry @ 0x180020A00 (GetStringTableEntry.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800AE320 (GetConstructedLocaleName.c)
 *     GetFallbackDisplayName @ 0x1800AE7C0 (GetFallbackDisplayName.c)
 */

// local variable allocation has failed, the output may be wrong!
DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  __int64 v3; // r9
  size_t v4; // rbp
  wchar_t *v6; // rsi
  unsigned int ConstructedLocaleName; // ebx
  DWORD v8; // edi
  LCID *v10; // rax
  __int64 v11; // rdx
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v14[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v4 = cchLang;
  v14[0] = wLang;
  v6 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v10 = NlsValidateLocale(v14, 0LL, *(__int64 *)&cchLang, v3);
    if ( v10 )
    {
      if ( (v10[17] & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v10, v11);
        ConstructedLocaleName = *FallbackDisplayName;
        v6 = FallbackDisplayName + 1;
      }
    }
    if ( !ConstructedLocaleName )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        SetLastError_0(0);
      v6 = pszSrc;
      ConstructedLocaleName = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL);
    }
  }
  v8 = v4 - 1;
  if ( ConstructedLocaleName < (unsigned int)v4 )
    v8 = ConstructedLocaleName;
  if ( v8 && StringCchCopyNW(szLang, v4, v6, v8) >= 0 )
    return v8;
  else
    return 0;
}
