/*
 * XREFs of sub_1C00157DC @ 0x1C00157DC
 * Callers:
 *     sub_1C000AA54 @ 0x1C000AA54 (sub_1C000AA54.c)
 * Callees:
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C00160F8 @ 0x1C00160F8 (sub_1C00160F8.c)
 */

__m128 *__fastcall sub_1C00157DC(__int64 a1, unsigned __int64 a2, unsigned __int32 a3)
{
  unsigned __int32 v6; // esi
  __m128 *result; // rax
  __m128 *v8; // rbx

  v6 = a3 + 20;
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, a3 + 20, 0x43646948u);
  v8 = result;
  if ( result )
  {
    sub_1C00104C0(result, 0, v6);
    v8[1].m128_i32[0] = a3;
    sub_1C0010180((__m128i *)&v8[1].m128_i16[2], a2, a3);
    return (__m128 *)sub_1C00160F8(a1, v8);
  }
  return result;
}
