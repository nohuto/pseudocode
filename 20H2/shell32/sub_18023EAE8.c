/*
 * XREFs of sub_18023EAE8 @ 0x18023EAE8
 * Callers:
 *     sub_180240A20 @ 0x180240A20 (sub_180240A20.c)
 *     sub_180240B70 @ 0x180240B70 (sub_180240B70.c)
 *     sub_180240C30 @ 0x180240C30 (sub_180240C30.c)
 *     sub_180240D30 @ 0x180240D30 (sub_180240D30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 */

__int64 __fastcall sub_18023EAE8(int a1, LARGE_INTEGER a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, void **ppv)
{
  unsigned int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  *ppv = 0LL;
  pvar.hVal = a2;
  pvar.vt = 21;
  v7 = sub_18023E9D4(a1, (__int64)&pvar, a3, 0, a5, a6, v9, ppv);
  PropVariantClear(&pvar);
  return v7;
}
