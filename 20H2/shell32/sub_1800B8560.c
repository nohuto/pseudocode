/*
 * XREFs of sub_1800B8560 @ 0x1800B8560
 * Callers:
 *     sub_1800B8540 @ 0x1800B8540 (sub_1800B8540.c)
 *     sub_180228850 @ 0x180228850 (sub_180228850.c)
 *     sub_180228B30 @ 0x180228B30 (sub_180228B30.c)
 *     sub_180228EA0 @ 0x180228EA0 (sub_180228EA0.c)
 * Callees:
 *     sub_18003F73C @ 0x18003F73C (sub_18003F73C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B85D4 @ 0x1800B85D4 (sub_1800B85D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B8560(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _WORD v8[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
    sub_1800B85D4(a2, a3, v8);
  else
    sub_180055790(v8, 260LL, a3);
  return sub_18003F73C(a1, (__int64)v8, v6, a4);
}
