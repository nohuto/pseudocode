/*
 * XREFs of sub_1C0026050 @ 0x1C0026050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004CDC @ 0x1C0004CDC (sub_1C0004CDC.c)
 *     sub_1C000A0A4 @ 0x1C000A0A4 (sub_1C000A0A4.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0026050(__int64 a1, __m128 *a2)
{
  int v5; // r13d
  __int8 v6; // r12
  unsigned int i; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  bool v14; // zf
  unsigned int v15; // ebx
  unsigned int j; // r8d
  int v17; // edx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __m128 v25; // [rsp+30h] [rbp-50h] BYREF
  int v26[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v27[13]; // [rsp+4Ch] [rbp-34h] BYREF
  int v28; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v29; // [rsp+D8h] [rbp+58h] BYREF

  sub_1C000FAC0(&v25, 0, 0x48uLL);
  v28 = 0;
  sub_1C000FAC0(a2, 0, 0x104uLL);
  sub_1C000AB60(a1, &v25.m128_u8[4], 4u, 2u);
  if ( (v25.m128_i8[4] & 3) == 0 )
    return 0LL;
  sub_1C000AB60(a1, (unsigned __int8 *)v26, 0x10u, 4u);
  sub_1C000AB60(a1, (unsigned __int8 *)v27, 0x1Cu, 0x20u);
  v5 = sub_1C0004CDC(v26[0], 0, a1 + 680, (__int64)&a2[7].m128_i64[1]);
  if ( v5 >= 0 )
  {
    v6 = v25.m128_i8[4];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v8 = v27[2];
        v9 = 778LL;
        v10 = v27[3];
        v11 = 180LL;
        v12 = 777LL;
        v13 = 780LL;
      }
      else
      {
        v8 = v27[0];
        v9 = 746LL;
        v10 = v27[1];
        v11 = 160LL;
        v12 = 745LL;
        v13 = 748LL;
      }
      v14 = *(_BYTE *)(v12 + a1) == 0;
      v29 = v10;
      if ( !v14
        && (v6 & 2) != 0
        && v8
        && (*(_DWORD *)(a1 + 1424) & 0x8000LL) == 0
        && (v8 <= v10 || (dword_1C0034400 & 0x10) != 0) )
      {
        a2->m128_i8[v11] = 3;
        v15 = v8 & 0xFFFFF000;
        a2->m128_i8[v11 + 1] = *(_BYTE *)(v9 + a1);
        a2->m128_i16[(unsigned __int64)v11 / 2 + 1] = *(_WORD *)(v13 + a1);
        *(unsigned __int64 *)((char *)a2->m128_u64 + v11 + 4) = v15;
        if ( v15 > v10 && (dword_1C0034400 & 0x10) != 0 )
        {
          sub_1C000A0A4(a1, (__int64)&v29, (__int64)&v28, i != 0 ? 40 : 32, 4u);
          v6 = v25.m128_i8[4];
          v28 |= 0xFFFu;
          a2->m128_i32[(unsigned __int64)v11 / 4 + 3] = v28 - v15 + 1;
        }
        else
        {
          a2->m128_i32[(unsigned __int64)v11 / 4 + 3] = (v10 | 0xFFF) - v15 + 1;
        }
      }
      else
      {
        a2->m128_i8[v11] = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v17 = v27[6];
        v18 = 841LL;
        v19 = v27[7];
        v20 = 220LL;
        v21 = 842LL;
        v22 = 844LL;
      }
      else
      {
        v17 = v27[4];
        v18 = 809LL;
        v19 = v27[5];
        v20 = 200LL;
        v21 = 810LL;
        v22 = 812LL;
      }
      v23 = v17 & 0xFFFFFFFC;
      v24 = v19 | 3;
      if ( *(_BYTE *)(v18 + a1) && (v6 & 1) != 0 && v23 && (*(_DWORD *)(a1 + 1424) & 0x8000LL) == 0 && v23 <= v24 )
      {
        a2->m128_i8[v20] = 1;
        a2->m128_i8[v20 + 1] = *(_BYTE *)(v21 + a1);
        a2->m128_i16[(unsigned __int64)v20 / 2 + 1] = *(_WORD *)(v22 + a1);
        *(unsigned __int64 *)((char *)a2->m128_u64 + v20 + 4) = v23;
        a2->m128_i32[(unsigned __int64)v20 / 4 + 3] = v24 - v23 + 1;
      }
      else
      {
        a2->m128_i8[v20] = 0;
      }
    }
  }
  return (unsigned int)v5;
}
