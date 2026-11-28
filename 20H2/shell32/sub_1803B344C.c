/*
 * XREFs of sub_1803B344C @ 0x1803B344C
 * Callers:
 *     sub_1803B3388 @ 0x1803B3388 (sub_1803B3388.c)
 * Callees:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B28EC @ 0x1803B28EC (sub_1803B28EC.c)
 */

__int64 __fastcall sub_1803B344C(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v4 = sub_1803B28EC(a2, (__int64)&xmmword_18064F880, &pvar);
  if ( v4 >= 0 )
  {
    v4 = sub_18001D744(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
