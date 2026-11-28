/*
 * XREFs of send_all_trees @ 0x1801E27E8
 * Callers:
 *     _tr_flush_block @ 0x1801E1984 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x1801E2A7C (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v5; // r10
  int v6; // ecx
  __int16 v9; // r9
  unsigned __int16 v10; // r8
  __int64 v11; // rax
  __int16 v12; // dx
  __int64 v13; // rcx
  __int16 v14; // dx
  __int16 v15; // r8
  __int16 v16; // r9
  int v17; // ecx
  unsigned __int16 v18; // r8
  __int64 v19; // rax
  __int16 v20; // dx
  __int64 v21; // rcx
  __int16 v22; // dx
  unsigned __int16 v23; // r8
  unsigned __int64 v24; // r9
  int v25; // ecx
  unsigned __int16 v26; // r8
  __int64 v27; // rax
  __int16 v28; // dx
  __int64 v29; // rcx
  __int16 v30; // dx
  __int16 v31; // r8
  int v32; // ecx
  __int64 v33; // r11
  __int64 v34; // rax
  unsigned __int16 v35; // r8
  char v36; // cl
  __int16 v37; // r8
  __int64 v38; // r9

  v5 = a4;
  v6 = *(_DWORD *)(a1 + 5908);
  v9 = *(_WORD *)(a1 + 5904);
  if ( v6 <= 11 )
  {
    *(_DWORD *)(a1 + 5908) = v6 + 5;
    v15 = v9 | (((_WORD)a2 - 257) << v6);
  }
  else
  {
    v10 = a2 - 257;
    v11 = *(_QWORD *)(a1 + 16);
    v12 = ((_WORD)a2 - 257) << v6;
    v13 = *(unsigned int *)(a1 + 40);
    v14 = v9 | v12;
    *(_WORD *)(a1 + 5904) = v14;
    *(_BYTE *)(v13 + v11) = v14;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v11) = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v15 = v10 >> (16 - v11);
  }
  *(_WORD *)(a1 + 5904) = v15;
  v16 = v15;
  v17 = *(_DWORD *)(a1 + 5908);
  v18 = a3 - 1;
  if ( v17 <= 11 )
  {
    *(_DWORD *)(a1 + 5908) = v17 + 5;
    v23 = v16 | (v18 << v17);
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 16);
    v20 = v18 << v17;
    v21 = *(unsigned int *)(a1 + 40);
    v22 = v16 | v20;
    *(_WORD *)(a1 + 5904) = v22;
    *(_BYTE *)(v21 + v19) = v22;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v19) = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v23 = v18 >> (16 - v19);
  }
  *(_WORD *)(a1 + 5904) = v23;
  v24 = v23;
  v25 = *(_DWORD *)(a1 + 5908);
  v26 = v5 - 4;
  if ( v25 <= 12 )
  {
    *(_DWORD *)(a1 + 5908) = v25 + 4;
    v31 = v24 | (v26 << v25);
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 16);
    v28 = v26 << v25;
    v29 = *(unsigned int *)(a1 + 40);
    v30 = v24 | v28;
    *(_WORD *)(a1 + 5904) = v30;
    *(_BYTE *)(v29 + v27) = v30;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v27) = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 12;
    v31 = v26 >> (16 - v27);
  }
  *(_WORD *)(a1 + 5904) = v31;
  if ( (int)v5 > 0 )
  {
    v32 = *(_DWORD *)(a1 + 5908);
    v24 = (unsigned __int64)byte_1802CFD60;
    v33 = v5;
    do
    {
      v34 = *(unsigned __int8 *)v24;
      if ( v32 <= 13 )
      {
        *(_WORD *)(a1 + 5904) |= *(_WORD *)(a1 + 4 * v34 + 2726) << v32;
        v32 += 3;
        *(_DWORD *)(a1 + 5908) = v32;
      }
      else
      {
        v35 = *(_WORD *)(a1 + 4 * v34 + 2726);
        *(_WORD *)(a1 + 5904) |= v35 << v32;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_WORD *)(a1 + 5904);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        v36 = 16 - *(_BYTE *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        v37 = v35 >> v36;
        *(_DWORD *)(a1 + 5908) -= 13;
        v32 = *(_DWORD *)(a1 + 5908);
        *(_WORD *)(a1 + 5904) = v37;
      }
      ++v24;
      --v33;
    }
    while ( v33 );
  }
  send_tree(a1, a1 + 188, (unsigned int)(a2 - 1), v24);
  return send_tree(a1, a1 + 2480, (unsigned int)(a3 - 1), v38);
}
