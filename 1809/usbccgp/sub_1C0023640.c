/*
 * XREFs of sub_1C0023640 @ 0x1C0023640
 * Callers:
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C00241B0 @ 0x1C00241B0 (sub_1C00241B0.c)
 *     sub_1C002441C @ 0x1C002441C (sub_1C002441C.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C0023640(__int64 a1, char a2, __int8 a3, __int16 a4, __int64 a5, int a6, __m128 *a7)
{
  __m128 *v7; // rdi
  int v12; // edx
  int v13; // esi
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __m128 *v17; // rdx
  int v19; // [rsp+20h] [rbp-28h]
  int v20; // [rsp+28h] [rbp-20h]

  v7 = a7;
  if ( a7 )
    a7->m128_i32[0] = 0;
  v13 = sub_1C00086F0(*(PVOID *)(a1 + 1344), &a7);
  if ( v13 < 0 )
  {
    v20 = v13;
    LOBYTE(v12) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v12, 8, 19, (__int64)&unk_1C00154C8, v20);
  }
  else
  {
    sub_1C000D000(a7, 0, 0x88uLL);
    a7->m128_i16[1] = 42;
    a7->m128_i16[0] = 136;
    a7[2].m128_i32[1] = a6;
    a7[2].m128_u64[1] = a5;
    a7[8].m128_i8[0] ^= (a2 ^ a7[8].m128_i8[0]) & 0x1F;
    a7[8].m128_i8[2] = a3;
    a7[8].m128_i16[2] = a4;
    v16 = sub_1C0007DA0(a1, (__int64)a7, v14, v15, v19, 1);
    v17 = a7;
    v13 = v16;
    if ( v16 >= 0 && v7 )
      v7->m128_i32[0] = a7[2].m128_i32[1];
    sub_1C0007D30(*(PVOID *)(a1 + 1344), v17);
  }
  return (unsigned int)v13;
}
