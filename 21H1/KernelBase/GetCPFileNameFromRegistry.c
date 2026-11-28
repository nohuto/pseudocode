/*
 * XREFs of GetCPFileNameFromRegistry @ 0x1800424B0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x1800437C0 (IsValidCodePage.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x18003369C (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x180040458 (NlsConvertIntegerToString.c)
 *     OpenCodePageKey @ 0x180042594 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(ULONG a1, char *a2, unsigned int a3)
{
  char *v5; // r8
  _BOOL8 result; // rax
  char *v7; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR v8[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v9; // [rsp+C0h] [rbp-248h] BYREF

  result = 0;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, (char *)v8, 0x40u) >= 0 )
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
