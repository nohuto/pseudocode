/*
 * XREFs of sub_1800E0C84 @ 0x1800E0C84
 * Callers:
 *     sub_1800E0B08 @ 0x1800E0B08 (sub_1800E0B08.c)
 * Callees:
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 */

__int64 __fastcall sub_1800E0C84(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned int v12; // r14d
  unsigned int v13; // edi
  unsigned int v14; // ebp
  __int16 v15; // si
  __int64 v16; // rbx
  unsigned int v17; // ebp
  unsigned int v18; // r15d
  unsigned __int16 v19; // r14

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a1 + 2 * v8) );
  v10 = 2 * v8 + 2;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a3 + 2 * v11) );
  v12 = 2 * v11 + 2;
  do
    ++v6;
  while ( *(_WORD *)(a4 + 2 * v6) );
  v13 = -2147024882;
  v14 = v10 + v12 + 2 * (v6 + 1);
  v15 = v14 + 24;
  v16 = sub_1800E3744(v14 + 26);
  *a6 = v16;
  if ( v16 )
  {
    v17 = v14 >> 1;
    *(_DWORD *)(v16 + 4) = a2;
    *(_BYTE *)(v16 + 13) = 106;
    SHCORE_210(v16 + 24, a1, v17);
    v18 = v10 >> 1;
    *(_WORD *)(v16 + 20) = v18;
    SHCORE_210(v16 + 2 * ((unsigned __int16)v18 + 12LL), a3, v17 - (unsigned __int16)v18);
    v19 = *(_WORD *)(v16 + 20) + (v12 >> 1);
    *(_WORD *)(v16 + 22) = v19;
    SHCORE_210(v16 + 2 * (v19 + 12LL), a4, v17 - v19);
    if ( a5 )
      *(_DWORD *)(v16 + 16) = 1;
    *(_WORD *)v16 = v15;
    return 0;
  }
  return v13;
}
