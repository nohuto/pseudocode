/*
 * XREFs of sub_1C002901C @ 0x1C002901C
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C0025740 @ 0x1C0025740 (sub_1C0025740.c)
 *     sub_1C0028AB0 @ 0x1C0028AB0 (sub_1C0028AB0.c)
 */

__m128 *__fastcall sub_1C002901C(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __m128 *v3; // rax
  __m128 *v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r14d
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp+10h] BYREF
  _BYTE *v10; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v10 = 0LL;
  v9 = 0LL;
  sub_1C0028AB0(a1, &v10, &v9);
  if ( *(_QWORD *)(v1 + 48) )
    v2 = *(unsigned __int16 *)(v1 + 40);
  else
    v2 = 0;
  v3 = sub_1C0025740(v10, v9, v2, &v8);
  v4 = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v1 + 48);
    v6 = v8;
    if ( v5 )
      sub_1C000CCC0((__m128i *)((char *)v3 + 2 * ((unsigned __int64)v8 >> 1)), v5, *(unsigned __int16 *)(v1 + 40));
    v4->m128_i16[(unsigned __int64)(v6 + v2) >> 1] = 0;
  }
  return v4;
}
