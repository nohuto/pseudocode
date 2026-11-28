/*
 * XREFs of StringCchCatExW @ 0x1800C62F0
 * Callers:
 *     GetConstructedLanguageName @ 0x1800C2DE4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800C2FC8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800C31F4 (GetConstructedRegionName.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800C63C4 (StringCopyWorkerW_1.c)
 *     StringLengthWorkerW @ 0x1800C6440 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  size_t v6; // rax
  size_t v7; // r11
  int v8; // edx
  size_t v11; // rax
  size_t v12; // r11
  wchar_t *v13; // rbx
  size_t v15; // [rsp+20h] [rbp-18h]
  size_t pcchLength; // [rsp+50h] [rbp+18h] BYREF

  pcchLength = (size_t)pszSrc;
  v6 = cchDest - 1;
  v7 = cchDest;
  v8 = 0;
  if ( v6 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v8 = StringLengthWorkerW(pszDest, v7, &pcchLength);
    v11 = pcchLength;
  }
  if ( v8 >= 0 )
  {
    v12 = v7 - v11;
    v13 = &pszDest[v11];
    if ( v12 > 1 )
    {
      pcchLength = 0LL;
      v8 = StringCopyWorkerW_1(&pszDest[v11], v12, &pcchLength, L")", v15);
      v13 += pcchLength;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
        return v8;
    }
    else
    {
      if ( !pszDest )
        return -2147024809;
      v8 = -2147024774;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v13;
  }
  return v8;
}
