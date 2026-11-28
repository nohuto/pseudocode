/*
 * XREFs of sub_180268654 @ 0x180268654
 * Callers:
 *     sub_180207348 @ 0x180207348 (sub_180207348.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802F08B4 @ 0x1802F08B4 (sub_1802F08B4.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180268654()
{
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-18h] BYREF

  pdwDefaultLayout = 0;
  if ( !GetProcessDefaultLayout(&pdwDefaultLayout) )
    return 0LL;
  result = 1LL;
  if ( (pdwDefaultLayout & 1) == 0 )
    return 0LL;
  return result;
}
