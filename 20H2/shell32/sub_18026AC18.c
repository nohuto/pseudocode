/*
 * XREFs of sub_18026AC18 @ 0x18026AC18
 * Callers:
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 * Callees:
 *     sub_18004550C @ 0x18004550C (sub_18004550C.c)
 *     sub_1800F5ACC @ 0x1800F5ACC (sub_1800F5ACC.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_18026AC18(__int64 *a1, __int64 a2)
{
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  sub_1800F5ACC(&pv, a2);
  sub_1800F6DE8((__int64 *)&lpMem, (__int64)pv);
  if ( pv )
    CoTaskMemFree(pv);
  sub_18004550C(a1, (__int64)&lpMem);
  if ( lpMem )
    sub_180111ECC(lpMem);
  return a1;
}
