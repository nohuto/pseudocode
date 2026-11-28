/*
 * XREFs of sub_1C00224D8 @ 0x1C00224D8
 * Callers:
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     sub_1C0022B00 @ 0x1C0022B00 (sub_1C0022B00.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C00224D8(__int64 a1)
{
  int v2; // r9d
  __m128 v4[5]; // [rsp+30h] [rbp-68h] BYREF

  sub_1C000FAC0(v4, 0, 0x44uLL);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v4[0].m128_u8[6],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v2 = *(unsigned __int16 *)(a1 + 84);
  v4[0].m128_i16[3] &= ~8u;
  return sub_1C0004170(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (__int64)v4[0].m128_i64 + 6,
           v2 + 6,
           2u);
}
