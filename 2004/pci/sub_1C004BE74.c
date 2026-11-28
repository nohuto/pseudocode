/*
 * XREFs of sub_1C004BE74 @ 0x1C004BE74
 * Callers:
 *     sub_1C004B470 @ 0x1C004B470 (sub_1C004B470.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 */

__int64 __fastcall sub_1C004BE74(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  __m128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+40h] [rbp-38h]

  sub_1C000FAC0(&v7, 0, 0x48uLL);
  v4 = *a1;
  v10 = 0LL;
  v7.m128_i16[0] = 2075;
  v7.m128_u64[1] = (unsigned __int64)&unk_1C002A1C8;
  v5 = *(_DEVICE_OBJECT **)(v4 + 280);
  v8 = 132496;
  v9 = a2;
  return sub_1C0046900(v5, (__int64)&v7);
}
