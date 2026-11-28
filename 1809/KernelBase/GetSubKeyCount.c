/*
 * XREFs of GetSubKeyCount @ 0x180001C5C
 * Callers:
 *     ClassKeyCountSubKeys @ 0x18000192C (ClassKeyCountSubKeys.c)
 *     EnumStateInit @ 0x1800485F4 (EnumStateInit.c)
 * Callees:
 *     QueryKeyInfo @ 0x180001CD0 (QueryKeyInfo.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
