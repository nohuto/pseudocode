/*
 * XREFs of sub_1C0066040 @ 0x1C0066040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0066040(unsigned __int64 a1, unsigned __int16 a2, __m128 *a3)
{
  __int64 result; // rax

  if ( a2 < 0x40u )
    return 3221225507LL;
  sub_1C000FAC0(a3, 0, a2);
  a3->m128_i32[0] = 65600;
  a3[1].m128_u64[0] = (unsigned __int64)sub_1C003E090;
  a3[1].m128_u64[1] = (unsigned __int64)sub_1C003E080;
  a3[2].m128_u64[0] = (unsigned __int64)sub_1C001F430;
  a3[2].m128_u64[1] = (unsigned __int64)sub_1C001F460;
  a3[3].m128_u64[0] = (unsigned __int64)sub_1C00660E0;
  a3[3].m128_u64[1] = (unsigned __int64)sub_1C00661A0;
  result = 0LL;
  a3->m128_u64[1] = a1;
  return result;
}
