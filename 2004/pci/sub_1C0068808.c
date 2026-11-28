/*
 * XREFs of sub_1C0068808 @ 0x1C0068808
 * Callers:
 *     sub_1C00687F0 @ 0x1C00687F0 (sub_1C00687F0.c)
 *     sub_1C0068990 @ 0x1C0068990 (sub_1C0068990.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0068808(__int64 a1, unsigned __int16 a2, __m128 *a3, _QWORD *a4)
{
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax

  v5 = a2;
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    LODWORD(v7) = *(unsigned __int16 *)(v6 + 316);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 192);
    if ( v7 )
      LODWORD(v7) = *(unsigned __int16 *)(v7 + 84);
  }
  if ( !(_DWORD)v7 )
    return 3221225659LL;
  v8 = v6
     ? v6 + 336
     : (*(_QWORD *)(a1 + 192) + 104LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 192) >> 64);
  if ( !v8 )
    return 3221225659LL;
  v9 = *(_DWORD *)(v8 + 8);
  *a4 = v8;
  if ( (v9 & 1) == 0 )
    return 3221225659LL;
  sub_1C000FAC0(a3, 0, v5);
  a3->m128_i32[0] = 65592;
  a3[1].m128_u64[0] = (unsigned __int64)sub_1C003E0E0;
  a3[1].m128_u64[1] = (unsigned __int64)sub_1C003E0D0;
  a3[2].m128_u64[0] = (unsigned __int64)sub_1C0024B40;
  a3[2].m128_u64[1] = (unsigned __int64)sub_1C0024AF0;
  a3[3].m128_u64[0] = (unsigned __int64)sub_1C0024BB0;
  return 0LL;
}
