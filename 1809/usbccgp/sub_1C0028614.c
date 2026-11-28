/*
 * XREFs of sub_1C0028614 @ 0x1C0028614
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011A94 @ 0x1C0011A94 (sub_1C0011A94.c)
 */

__m128 *__fastcall sub_1C0028614(_WORD *a1, unsigned __int16 *a2)
{
  unsigned int v4; // eax
  __int64 v5; // r14
  unsigned int v6; // r15d
  unsigned int v7; // edi
  unsigned int v8; // r12d
  __m128 *result; // rax
  __m128i *v10; // rbx

  v4 = sub_1C0011A94(a1);
  v5 = v4;
  v6 = 2 * v4;
  v7 = (2 * v4 + *a2 + 2) >> 1;
  v8 = 2 * v4 + *a2 + 2;
  result = (__m128 *)ExAllocatePoolWithTag(PagedPool, v8, 0x43627355u);
  v10 = (__m128i *)result;
  if ( result )
  {
    sub_1C000D000(result, 0, v8);
    sub_1C000CCC0(v10, (unsigned __int64)a1, v6);
    sub_1C000CCC0((__m128i *)((char *)v10 + 2 * v5), *((_QWORD *)a2 + 1), *a2);
    v10->m128i_i16[v7 - 1] = 0;
    v10->m128i_i16[v7 - 2] = 0;
    return (__m128 *)v10;
  }
  return result;
}
