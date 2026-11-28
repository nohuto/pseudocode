/*
 * XREFs of build_tree @ 0x18018A648
 * Callers:
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 *     build_bl_tree @ 0x18018A5D0 (build_bl_tree.c)
 * Callees:
 *     gen_bitlen @ 0x18018AD70 (gen_bitlen.c)
 *     gen_codes @ 0x18018AF80 (gen_codes.c)
 *     pqdownheap @ 0x18018B0A0 (pqdownheap.c)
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
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // ebx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int8 v19; // cl

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = -1;
  v7 = 0;
  v8 = 0LL;
  v9 = *((int *)v2 + 5);
  v10 = *v2;
  a1[1317] = 0;
  a1[1318] = 573;
  if ( (int)v9 <= 0 )
    goto LABEL_7;
  do
  {
    if ( *(_WORD *)(v3 + 4 * v8) )
    {
      ++a1[1317];
      v4 = v7;
      a1[a1[1317] + 744] = v7;
      *((_BYTE *)a1 + v8 + 5276) = 0;
    }
    else
    {
      *(_WORD *)(v3 + 4 * v8 + 2) = 0;
    }
    ++v7;
    ++v8;
  }
  while ( v8 < v9 );
  LODWORD(v8) = a1[1317];
  while ( (int)v8 < 2 )
  {
LABEL_7:
    v11 = v4 + 1;
    v12 = v4 + 1;
    if ( v4 >= 2 )
    {
      v11 = v4;
      v12 = 0;
    }
    v4 = v11;
    a1[1317] = v8 + 1;
    a1[(int)v8 + 745] = v12;
    *(_WORD *)(v3 + 4LL * v12) = 1;
    *((_BYTE *)a1 + v12 + 5276) = 0;
    --a1[1470];
    if ( v10 )
      a1[1471] -= *(unsigned __int16 *)(v10 + 4LL * v12 + 2);
    LODWORD(v8) = a1[1317];
  }
  *((_DWORD *)a2 + 2) = v4;
  v13 = a1[1317];
  v14 = v13 / 2;
  if ( v13 / 2 >= 1 )
  {
    do
      pqdownheap(a1, v3, (unsigned int)v14--);
    while ( v14 >= 1 );
    v13 = a1[1317];
  }
  v15 = v9;
  v16 = v9;
  do
  {
    v17 = a1[745];
    a1[745] = a1[v13 + 744];
    --a1[1317];
    pqdownheap(a1, v3, 1LL);
    v18 = a1[745];
    a1[--a1[1318] + 744] = v17;
    a1[--a1[1318] + 744] = v18;
    *(_WORD *)(v3 + 4LL * v15) = *(_WORD *)(v3 + 4 * v17) + *(_WORD *)(v3 + 4 * v18);
    v19 = *((_BYTE *)a1 + v17 + 5276);
    if ( v19 < *((_BYTE *)a1 + v18 + 5276) )
      v19 = *((_BYTE *)a1 + v18 + 5276);
    *((_BYTE *)a1 + v16 + 5276) = v19 + 1;
    *(_WORD *)(v3 + 4 * v18 + 2) = v16;
    *(_WORD *)(v3 + 4 * v17 + 2) = v16;
    a1[745] = v9;
    LODWORD(v9) = v15 + 1;
    pqdownheap(a1, v3, 1LL);
    v13 = a1[1317];
    v15 = v9;
    v16 = v9;
  }
  while ( v13 >= 2 );
  a1[--a1[1318] + 744] = a1[745];
  gen_bitlen(a1, a2);
  return gen_codes(v3, (unsigned int)v4, a1 + 736);
}
