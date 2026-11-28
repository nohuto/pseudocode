/*
 * XREFs of sub_1800969AC @ 0x1800969AC
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_18009695C @ 0x18009695C (sub_18009695C.c)
 *     sub_180096C40 @ 0x180096C40 (sub_180096C40.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 *     sub_180239DC8 @ 0x180239DC8 (sub_180239DC8.c)
 *     sub_18023BEF4 @ 0x18023BEF4 (sub_18023BEF4.c)
 *     sub_18026FB0C @ 0x18026FB0C (sub_18026FB0C.c)
 *     sub_180562874 @ 0x180562874 (sub_180562874.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 * Callees:
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800969AC(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return sub_180096A04(a1, &v4, a2 != 0, a3, 7423, 0);
}
