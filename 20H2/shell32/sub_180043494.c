/*
 * XREFs of sub_180043494 @ 0x180043494
 * Callers:
 *     sub_1800407A4 @ 0x1800407A4 (sub_1800407A4.c)
 *     sub_180043408 @ 0x180043408 (sub_180043408.c)
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 *     sub_1801DC1C8 @ 0x1801DC1C8 (sub_1801DC1C8.c)
 *     sub_18027DCDC @ 0x18027DCDC (sub_18027DCDC.c)
 *     sub_1802AD638 @ 0x1802AD638 (sub_1802AD638.c)
 *     sub_18031F190 @ 0x18031F190 (sub_18031F190.c)
 *     sub_180325F00 @ 0x180325F00 (sub_180325F00.c)
 *     sub_1803266F0 @ 0x1803266F0 (sub_1803266F0.c)
 *     sub_180343460 @ 0x180343460 (sub_180343460.c)
 *     sub_18035BF04 @ 0x18035BF04 (sub_18035BF04.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_18036444C @ 0x18036444C (sub_18036444C.c)
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 *     sub_180369FEC @ 0x180369FEC (sub_180369FEC.c)
 *     sub_180387DE4 @ 0x180387DE4 (sub_180387DE4.c)
 *     sub_180389850 @ 0x180389850 (sub_180389850.c)
 *     sub_1803B8670 @ 0x1803B8670 (sub_1803B8670.c)
 *     sub_1803CACA0 @ 0x1803CACA0 (sub_1803CACA0.c)
 *     sub_18047B680 @ 0x18047B680 (sub_18047B680.c)
 *     sub_18047B990 @ 0x18047B990 (sub_18047B990.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 *     sub_180517D94 @ 0x180517D94 (sub_180517D94.c)
 *     sub_180518EF0 @ 0x180518EF0 (sub_180518EF0.c)
 *     sub_18051911C @ 0x18051911C (sub_18051911C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180043494(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v8) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
