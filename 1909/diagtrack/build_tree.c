/*
 * XREFs of build_tree @ 0x1801ECF24
 * Callers:
 *     _tr_flush_block @ 0x1801EC940 (_tr_flush_block.c)
 *     build_bl_tree @ 0x1801ECEA4 (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x1801ED290 (gen_bitlen.c)
 *     pqdownheap @ 0x1801ED5D4 (pqdownheap.c)
 */

__int64 __fastcall build_tree(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // r14
  int v4; // esi
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // r10
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int8 v20; // cl
  __int64 v21; // r8

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  a1[1319] = 0;
  a1[1320] = 573;
  if ( (int)v9 <= 0 )
    goto LABEL_7;
  do
  {
    if ( *(_WORD *)(v3 + 4 * v8) )
    {
      v11 = a1[1319];
      v4 = v7;
      a1[1319] = v11 + 1;
      a1[v11 + 747] = v7;
      *((_BYTE *)a1 + v8 + 5284) = 0;
    }
    else
    {
      *(_WORD *)(v3 + 4 * v8 + 2) = 0;
    }
    ++v7;
    ++v8;
  }
  while ( v8 < v9 );
  while ( 1 )
  {
    LODWORD(v8) = a1[1319];
    if ( (int)v8 >= 2 )
      break;
LABEL_7:
    v12 = v4 + 1;
    v13 = v4 + 1;
    if ( v4 >= 2 )
    {
      v12 = v4;
      v13 = 0;
    }
    v4 = v12;
    a1[1319] = v8 + 1;
    a1[(int)v8 + 747] = v13;
    *(_WORD *)(v3 + 4LL * v13) = 1;
    *((_BYTE *)a1 + v13 + 5284) = 0;
    --a1[1472];
    if ( v10 )
      a1[1473] -= *(unsigned __int16 *)(v10 + 4LL * v13 + 2);
  }
  *((_DWORD *)a2 + 2) = v4;
  v14 = a1[1319];
  v15 = v14 / 2;
  if ( v14 / 2 >= 1 )
  {
    do
      pqdownheap(a1, v3, (unsigned int)v15--);
    while ( v15 >= 1 );
    v14 = a1[1319];
  }
  do
  {
    v16 = a1[747];
    a1[747] = a1[v14 + 746];
    --a1[1319];
    pqdownheap(a1, v3, 1LL);
    v17 = a1[1320];
    v18 = a1[747];
    a1[1320] = v17 - 1;
    a1[v17 + 745] = v16;
    v19 = a1[1320];
    a1[1320] = v19 - 1;
    a1[v19 + 745] = v18;
    *(_WORD *)(v3 + 4LL * (int)v9) = *(_WORD *)(v3 + 4 * v18) + *(_WORD *)(v3 + 4 * v16);
    v20 = *((_BYTE *)a1 + v16 + 5284);
    if ( v20 < *((_BYTE *)a1 + v18 + 5284) )
      v20 = *((_BYTE *)a1 + v18 + 5284);
    *((_BYTE *)a1 + (int)v9 + 5284) = v20 + 1;
    *(_WORD *)(v3 + 4 * v18 + 2) = v9;
    *(_WORD *)(v3 + 4 * v16 + 2) = v9;
    a1[747] = v9;
    LODWORD(v9) = v9 + 1;
    pqdownheap(a1, v3, 1LL);
    v14 = a1[1319];
  }
  while ( v14 >= 2 );
  v21 = a1[1320];
  a1[1320] = v21 - 1;
  a1[v21 + 745] = a1[747];
  gen_bitlen(a1, a2);
  return gen_codes(v3, (unsigned int)v4, a1 + 738);
}
