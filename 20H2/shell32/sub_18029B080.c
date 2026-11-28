/*
 * XREFs of sub_18029B080 @ 0x18029B080
 * Callers:
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 *     sub_18029AD0C @ 0x18029AD0C (sub_18029AD0C.c)
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 * Callees:
 *     sub_180299090 @ 0x180299090 (sub_180299090.c)
 */

__int64 __fastcall sub_18029B080(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  int v9; // r8d
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int *v13; // r10

  v7 = *(_QWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 60);
  v11 = *(_DWORD *)(a1 + 64);
  v12 = 0;
  v13 = *(unsigned int **)(v7 + 16);
  if ( v13 )
    v12 = *v13;
  return sub_180299090(a2, a3, a4, 0, v12, v9, v11, a6, a7);
}
