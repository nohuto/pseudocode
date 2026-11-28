/*
 * XREFs of send_all_trees @ 0x1800FDEB0
 * Callers:
 *     _tr_flush_block @ 0x1800FCFCC (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x180119708 (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned __int8 *a4)
{
  __int64 v5; // r11
  int v6; // ecx
  __int16 v9; // r8
  _WORD *v10; // r10
  __int16 v11; // r8
  int v12; // ecx
  unsigned __int16 v13; // r8
  __int16 v14; // r8
  unsigned __int16 v15; // r8
  int v16; // ecx
  __int16 v17; // r8
  int v18; // ecx
  unsigned __int16 v19; // r8
  int v20; // edx
  __int16 v21; // r8
  __int64 v22; // r9
  __int64 v24; // rdx
  __int16 v25; // ax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int16 v28; // ax
  __int64 v29; // rcx
  __int16 v30; // ax
  __int64 v31; // rdx
  __int16 v32; // ax
  __int64 v33; // rcx
  __int16 v34; // ax
  __int64 v35; // rdx
  unsigned __int16 v36; // r8
  __int16 v37; // ax
  __int64 v38; // rcx
  __int16 v39; // ax

  v5 = (unsigned int)a4;
  v6 = *(_DWORD *)(a1 + 5908);
  v9 = a2;
  v10 = (_WORD *)(a1 + 5904);
  if ( v6 > 11 )
  {
    v35 = *(unsigned int *)(a1 + 40);
    v36 = v9 - 257;
    v37 = *v10 | (v36 << v6);
    v38 = *(_QWORD *)(a1 + 16);
    *v10 = v37;
    *(_BYTE *)(v35 + v38) = v37;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v39 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v11 = v36 >> (16 - v39);
  }
  else
  {
    *(_DWORD *)(a1 + 5908) = v6 + 5;
    v11 = *v10 | (((_WORD)a2 - 257) << v6);
  }
  *v10 = v11;
  v12 = *(_DWORD *)(a1 + 5908);
  v13 = a3 - 1;
  if ( v12 > 11 )
  {
    v27 = *(unsigned int *)(a1 + 40);
    v28 = *v10 | (v13 << v12);
    v29 = *(_QWORD *)(a1 + 16);
    *v10 = v28;
    *(_BYTE *)(v27 + v29) = v28;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v30 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 11;
    v14 = v13 >> (16 - v30);
  }
  else
  {
    v14 = *v10 | (v13 << v12);
    *(_DWORD *)(a1 + 5908) = v12 + 5;
  }
  *v10 = v14;
  v15 = (_WORD)a4 - 4;
  v16 = *(_DWORD *)(a1 + 5908);
  if ( v16 > 12 )
  {
    v31 = *(unsigned int *)(a1 + 40);
    v32 = *v10 | (v15 << v16);
    v33 = *(_QWORD *)(a1 + 16);
    *v10 = v32;
    *(_BYTE *)(v31 + v33) = v32;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v34 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 12;
    v17 = v15 >> (16 - v34);
  }
  else
  {
    v17 = *v10 | (v15 << v16);
    *(_DWORD *)(a1 + 5908) = v16 + 4;
  }
  *v10 = v17;
  if ( (int)a4 > 0 )
  {
    v18 = *(_DWORD *)(a1 + 5908);
    a4 = byte_1802F0160;
    do
    {
      v19 = *(_WORD *)(a1 + 4LL * *a4 + 2726);
      if ( v18 > 13 )
      {
        v24 = *(unsigned int *)(a1 + 40);
        v25 = *v10 | (v19 << v18);
        v26 = *(_QWORD *)(a1 + 16);
        *v10 = v25;
        *(_BYTE *)(v24 + v26) = v25;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v26) = *(_WORD *)(a1 + 5908);
        *(_DWORD *)(a1 + 5908) -= 13;
        ++*(_DWORD *)(a1 + 40);
        v20 = *(_DWORD *)(a1 + 5908);
        v21 = v19 >> (16 - v26);
      }
      else
      {
        v20 = v18 + 3;
        v21 = *v10 | (v19 << v18);
        *(_DWORD *)(a1 + 5908) = v18 + 3;
      }
      ++a4;
      v18 = v20;
      *v10 = v21;
      --v5;
    }
    while ( v5 );
  }
  send_tree(a1, a1 + 188, (unsigned int)(a2 - 1), a4);
  return send_tree(a1, a1 + 2480, (unsigned int)(a3 - 1), v22);
}
