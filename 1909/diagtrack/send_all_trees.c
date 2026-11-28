/*
 * XREFs of send_all_trees @ 0x1801ED7A8
 * Callers:
 *     _tr_flush_block @ 0x1801EC940 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x1801EDA0C (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned __int8 *a4)
{
  __int64 v5; // r11
  int v6; // ecx
  __int16 v9; // r8
  _WORD *v10; // r10
  __int64 v11; // rdx
  unsigned __int16 v12; // r8
  __int16 v13; // ax
  __int64 v14; // rcx
  __int16 v15; // ax
  __int16 v16; // r8
  int v17; // ecx
  unsigned __int16 v18; // r8
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rcx
  __int16 v22; // ax
  __int16 v23; // r8
  unsigned __int16 v24; // r8
  int v25; // ecx
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rcx
  __int16 v29; // ax
  __int16 v30; // r8
  int v31; // ecx
  unsigned __int16 v32; // r8
  __int64 v33; // rdx
  __int16 v34; // ax
  __int64 v35; // rcx
  int v36; // edx
  __int16 v37; // r8
  __int64 v38; // r9

  v5 = (unsigned int)a4;
  v6 = *(_DWORD *)(a1 + 5908);
  v9 = a2;
  v10 = (_WORD *)(a1 + 5904);
  if ( v6 <= 11 )
  {
    *(_DWORD *)(a1 + 5908) = v6 + 5;
    v16 = *v10 | (((_WORD)a2 - 257) << v6);
  }
  else
  {
    v11 = *(unsigned int *)(a1 + 40);
    v12 = v9 - 257;
    v13 = *v10 | (v12 << v6);
    v14 = *(_QWORD *)(a1 + 16);
    *v10 = v13;
    *(_BYTE *)(v11 + v14) = v13;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v15 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v16 = v12 >> (16 - v15);
  }
  *v10 = v16;
  v17 = *(_DWORD *)(a1 + 5908);
  v18 = a3 - 1;
  if ( v17 <= 11 )
  {
    v23 = *v10 | (v18 << v17);
    *(_DWORD *)(a1 + 5908) = v17 + 5;
  }
  else
  {
    v19 = *(unsigned int *)(a1 + 40);
    v20 = *v10 | (v18 << v17);
    v21 = *(_QWORD *)(a1 + 16);
    *v10 = v20;
    *(_BYTE *)(v19 + v21) = v20;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v22 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v23 = v18 >> (16 - v22);
  }
  *v10 = v23;
  v24 = (_WORD)a4 - 4;
  v25 = *(_DWORD *)(a1 + 5908);
  if ( v25 <= 12 )
  {
    v30 = *v10 | (v24 << v25);
    *(_DWORD *)(a1 + 5908) = v25 + 4;
  }
  else
  {
    v26 = *(unsigned int *)(a1 + 40);
    v27 = *v10 | (v24 << v25);
    v28 = *(_QWORD *)(a1 + 16);
    *v10 = v27;
    *(_BYTE *)(v26 + v28) = v27;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v29 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 12;
    v30 = v24 >> (16 - v29);
  }
  *v10 = v30;
  if ( (int)a4 > 0 )
  {
    v31 = *(_DWORD *)(a1 + 5908);
    a4 = byte_180303D90;
    do
    {
      v32 = *(_WORD *)(a1 + 4LL * *a4 + 2726);
      if ( v31 <= 13 )
      {
        v36 = v31 + 3;
        v37 = *v10 | (v32 << v31);
        *(_DWORD *)(a1 + 5908) = v31 + 3;
      }
      else
      {
        v33 = *(unsigned int *)(a1 + 40);
        v34 = *v10 | (v32 << v31);
        v35 = *(_QWORD *)(a1 + 16);
        *v10 = v34;
        *(_BYTE *)(v33 + v35) = v34;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v35) = *(_WORD *)(a1 + 5908);
        *(_DWORD *)(a1 + 5908) -= 13;
        ++*(_DWORD *)(a1 + 40);
        v36 = *(_DWORD *)(a1 + 5908);
        v37 = v32 >> (16 - v35);
      }
      ++a4;
      v31 = v36;
      *v10 = v37;
      --v5;
    }
    while ( v5 );
  }
  send_tree(a1, a1 + 188, (unsigned int)(a2 - 1), a4);
  return send_tree(a1, a1 + 2480, (unsigned int)(a3 - 1), v38);
}
