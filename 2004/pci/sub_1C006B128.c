/*
 * XREFs of sub_1C006B128 @ 0x1C006B128
 * Callers:
 *     sub_1C003ECBC @ 0x1C003ECBC (sub_1C003ECBC.c)
 *     sub_1C003EDCC @ 0x1C003EDCC (sub_1C003EDCC.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C00411E4 @ 0x1C00411E4 (sub_1C00411E4.c)
 *     sub_1C0055140 @ 0x1C0055140 (sub_1C0055140.c)
 *     sub_1C006B0BC @ 0x1C006B0BC (sub_1C006B0BC.c)
 * Callees:
 *     sub_1C000F2D0 @ 0x1C000F2D0 (sub_1C000F2D0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

_QWORD *__fastcall sub_1C006B128(__m128 *a1, __int64 a2, __int32 a3, __int32 a4)
{
  __int64 v7; // rax
  _QWORD *result; // rax

  sub_1C000FAC0(a1, 0, 0x40uLL);
  a1->m128_i32[2] = 64;
  a1->m128_i32[0] = 1130980673;
  a1->m128_i32[1] = 1297302623;
  a1->m128_i32[3] = 4;
  a1[1].m128_i32[0] = 1048578;
  sub_1C000F2D0((__int64)a1[1].m128_i64 + 4, 0x10uLL, (__int64)&unk_1C0029B58, 0x10uLL);
  v7 = a1[1].m128_u16[1];
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  *(__int32 *)((char *)&a1[1].m128_i32[1] + v7) = 0x40000;
  *(__int32 *)((char *)&a1[1].m128_i32[2] + v7) = a4;
  *(__int32 *)((char *)a1[2].m128_i32 + v7) = a3;
  *(__int32 *)((char *)&a1[1].m128_i32[3] + v7) = 0x40000;
  result = (unsigned __int64 *)((char *)a1[2].m128_u64 + v7 + 4);
  *result = 262147LL;
  return result;
}
