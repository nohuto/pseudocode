/*
 * XREFs of GetUserDefaultLocaleName @ 0x180020EB0
 * Callers:
 *     common_GetAcceptLanguages @ 0x18006C0CC (common_GetAcceptLanguages.c)
 * Callees:
 *     StringCchLengthW @ 0x180022E34 (StringCchLengthW.c)
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  __int64 v4; // r8
  int v5; // eax
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    SetLastError_0(v7);
    return 0;
  }
  if ( StringCchCopyW(lpLocaleName, v3, *(STRSAFE_LPCWSTR *)(v4 + 24)) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v5 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v5 = pcchLength;
  return v5 + 1;
}
