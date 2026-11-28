/*
 * XREFs of GetCPFileNameFromRegistry @ 0x180067440
 * Callers:
 *     IsValidCodePage @ 0x18003CBC0 (IsValidCodePage.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     OpenCodePageKey @ 0x180067520 (OpenCodePageKey.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(__int64 a1, char *a2, unsigned int a3)
{
  char *v5; // r8
  _BOOL8 result; // rax
  char *v7; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR v8[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v9; // [rsp+C0h] [rbp-248h] BYREF

  result = 0;
  if ( (int)NlsConvertIntegerToString(a1, 10LL, 0LL, v8, 64) >= 0 )
  {
    if ( (unsigned int)OpenCodePageKey() )
    {
      v7 = &v9;
      if ( !(unsigned int)QueryRegValue(hCodePageKey, v8, (void **)&v7, 0x214u, 1, 0LL) )
      {
        v5 = &v7[*((unsigned int *)v7 + 2)];
        if ( *(_WORD *)v5 )
        {
          if ( !a2 || !a3 || (int)StringCchCopyW(a2, a3, v5) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
