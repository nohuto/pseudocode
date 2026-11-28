/*
 * XREFs of GetCPFileNameFromRegistry @ 0x180075620
 * Callers:
 *     IsValidCodePage @ 0x18005DA40 (IsValidCodePage.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x180018B60 (NlsConvertIntegerToString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x180075700 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall GetCPFileNameFromRegistry(ULONG a1, char *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  char *v6; // r8
  char *v8; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR v9[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v10; // [rsp+C0h] [rbp-248h] BYREF

  v5 = 0;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, v9, 0x40u) < 0 )
    return 0LL;
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v8 = &v10;
  if ( (unsigned int)QueryRegValue(hCodePageKey, v9, (void **)&v8, 0x214u, 1, 0LL) )
    return 0LL;
  v6 = &v8[*((unsigned int *)v8 + 2)];
  if ( !*(_WORD *)v6 )
    return 0LL;
  if ( !a2 || !a3 )
    return 1LL;
  LOBYTE(v5) = (int)StringCchCopyW(a2, a3, v6) >= 0;
  return v5;
}
