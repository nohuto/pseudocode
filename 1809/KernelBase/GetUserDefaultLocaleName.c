/*
 * XREFs of GetUserDefaultLocaleName @ 0x180020130
 * Callers:
 *     common_GetAcceptLanguages @ 0x18000282C (common_GetAcceptLanguages.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchLengthW @ 0x180022078 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // r8
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  v2 = -1;
  v3 = cchLocaleName;
  if ( cchLocaleName < 0 )
    v3 = -1LL;
  if ( cchLocaleName >> 31 == -1 )
  {
    v7 = 87;
LABEL_11:
    SetLastError_0(v7);
    return 0;
  }
  v5 = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !v5 )
  {
    v7 = 14;
    goto LABEL_11;
  }
  if ( (int)StringCchCopyW((char *)lpLocaleName, v3, *(char **)(v5 + 24)) < 0 )
  {
    v7 = 266;
    goto LABEL_11;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  if ( pcchLength <= 0x7FFFFFFF )
    v2 = pcchLength;
  return v2 + 1;
}
