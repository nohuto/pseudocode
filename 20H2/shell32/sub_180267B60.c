/*
 * XREFs of sub_180267B60 @ 0x180267B60
 * Callers:
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 *     sub_180296190 @ 0x180296190 (sub_180296190.c)
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 *     sub_180496DD0 @ 0x180496DD0 (sub_180496DD0.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180267B60(unsigned int a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD v9[136]; // [rsp+20h] [rbp-258h] BYREF

  memset(v9, 0, sizeof(v9));
  result = sub_180036C10(a1, (__int64)v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9[5];
    return sub_180055790(a2, a3, (__int64)&v9[6]);
  }
  return result;
}
