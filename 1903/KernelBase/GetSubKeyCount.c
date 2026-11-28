/*
 * XREFs of GetSubKeyCount @ 0x18000F954
 * Callers:
 *     ClassKeyCountSubKeys @ 0x18000E418 (ClassKeyCountSubKeys.c)
 *     EnumStateInit @ 0x18000ECD4 (EnumStateInit.c)
 * Callees:
 *     QueryKeyInfo @ 0x18000F9C8 (QueryKeyInfo.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubKeyCount(void *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v4; // [rsp+44h] [rbp-34h]

  *a2 = 0;
  result = QueryKeyInfo(a1, 0, 0);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
