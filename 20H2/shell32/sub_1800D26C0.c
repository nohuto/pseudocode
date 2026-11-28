/*
 * XREFs of sub_1800D26C0 @ 0x1800D26C0
 * Callers:
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 *     sub_180264400 @ 0x180264400 (sub_180264400.c)
 *     sub_180264630 @ 0x180264630 (sub_180264630.c)
 *     sub_180264954 @ 0x180264954 (sub_180264954.c)
 *     sub_1802D1768 @ 0x1802D1768 (sub_1802D1768.c)
 *     sub_1802D17E4 @ 0x1802D17E4 (sub_1802D17E4.c)
 *     sub_1802FFDE0 @ 0x1802FFDE0 (sub_1802FFDE0.c)
 *     sub_180325514 @ 0x180325514 (sub_180325514.c)
 *     sub_18035E2D0 @ 0x18035E2D0 (sub_18035E2D0.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 *     sub_1803B1C6C @ 0x1803B1C6C (sub_1803B1C6C.c)
 *     sub_1804572B0 @ 0x1804572B0 (sub_1804572B0.c)
 *     sub_180457430 @ 0x180457430 (sub_180457430.c)
 *     sub_180457590 @ 0x180457590 (sub_180457590.c)
 *     sub_180457630 @ 0x180457630 (sub_180457630.c)
 *     sub_1804C85E0 @ 0x1804C85E0 (sub_1804C85E0.c)
 *     sub_1804EB710 @ 0x1804EB710 (sub_1804EB710.c)
 *     sub_1804EBCAC @ 0x1804EBCAC (sub_1804EBCAC.c)
 *     sub_1804EF2D0 @ 0x1804EF2D0 (sub_1804EF2D0.c)
 *     sub_1804F0BE0 @ 0x1804F0BE0 (sub_1804F0BE0.c)
 * Callees:
 *     sub_1800D277C @ 0x1800D277C (sub_1800D277C.c)
 *     sub_1800D2810 @ 0x1800D2810 (sub_1800D2810.c)
 *     sub_1800D2884 @ 0x1800D2884 (sub_1800D2884.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800D26C0(int a1, int a2, int a3, int a4, __int64 a5, IUnknown *punk, ...)
{
  IUnknown *v6; // rdi
  int v7; // ebx
  __int64 result; // rax
  IUnknown *v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va, punk);
  v15 = a4;
  v6 = punk;
  v7 = a2;
  result = a5;
  v14 = a1;
  v13 = a2;
  v11 = a5;
  v10 = punk;
  v12 = 1;
  if ( punk )
  {
    v13 = sub_1800D2884(punk);
    v7 = v13;
    result = sub_1800D2810(v6);
    v12 = result;
  }
  if ( a1 )
  {
    if ( v7 != -1 )
      return sub_1800D277C(
               (unsigned int)&v14,
               (unsigned int)&v13,
               (unsigned int)&v12,
               (unsigned int)&v15,
               (__int64)&v11,
               (__int64)&v10,
               (__int64)va);
  }
  return result;
}
