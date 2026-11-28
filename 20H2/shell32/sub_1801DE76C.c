/*
 * XREFs of sub_1801DE76C @ 0x1801DE76C
 * Callers:
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 *     sub_1801EAB94 @ 0x1801EAB94 (sub_1801EAB94.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 *     sub_18031FF30 @ 0x18031FF30 (sub_18031FF30.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 */

_WORD *__fastcall sub_1801DE76C(_WORD *pv, void *a2)
{
  void *v2; // rbx

  v2 = pv;
  if ( pv && *pv )
  {
    sub_1801DE7D0(pv, a2);
    CoTaskMemFree(v2);
    return pv;
  }
  return v2;
}
