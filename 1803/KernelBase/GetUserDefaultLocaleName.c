/*
 * XREFs of GetUserDefaultLocaleName @ 0x180040900
 * Callers:
 *     common_GetAcceptLanguages @ 0x180042BAC (common_GetAcceptLanguages.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchLengthW @ 0x180042914 (StringCchLengthW.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // rdx
  char **v6; // r8
  DWORD v8; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  v2 = -1;
  v3 = cchLocaleName;
  if ( cchLocaleName < 0 )
    v3 = -1LL;
  v5 = (unsigned int)(cchLocaleName >> 31);
  if ( (int)v5 < 0 )
  {
    v8 = 87;
LABEL_11:
    SetLastError_0(v8);
    return 0;
  }
  v6 = (char **)GetCurrentNlsCache((__int64)lpLocaleName, v5)[2];
  if ( !v6 )
  {
    v8 = 14;
    goto LABEL_11;
  }
  if ( (int)StringCchCopyW((char *)lpLocaleName, v3, v6[3]) < 0 )
  {
    v8 = 266;
    goto LABEL_11;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  if ( pcchLength <= 0x7FFFFFFF )
    v2 = pcchLength;
  return v2 + 1;
}
