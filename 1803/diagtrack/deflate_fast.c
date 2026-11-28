/*
 * XREFs of deflate_fast @ 0x180188B00
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801894F8 (fill_window.c)
 *     flush_pending @ 0x180189664 (flush_pending.c)
 *     longest_match @ 0x180189770 (longest_match.c)
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_fast(_QWORD *a1, int a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned __int8 v12; // r8
  __int16 v13; // dx
  unsigned __int16 v14; // dx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // ecx
  BOOL v18; // r10d
  unsigned int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // ecx
  int v27; // r8d
  int v28; // r8d
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9

  v4 = 0;
  v5 = 3;
  v6 = 2;
  while ( 1 )
  {
    v7 = *((_DWORD *)a1 + 37);
    if ( v7 < 0x106 )
    {
      fill_window(a1);
      v7 = *((_DWORD *)a1 + 37);
      if ( v7 < 0x106 && !a2 )
        return 0LL;
      if ( !v7 )
        break;
    }
    if ( v7 >= 3 )
    {
      v8 = *((_DWORD *)a1 + 35);
      v9 = a1[12];
      v10 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v8 + 2 + a1[9]));
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v8 + 2 + a1[9]));
      v4 = *(unsigned __int16 *)(v9 + 2 * v10);
      *(_WORD *)(a1[11] + 2LL * (v8 & (_DWORD)a1[8])) = v4;
      *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
    }
    if ( v4 && *((_DWORD *)a1 + 35) - v4 <= *((_DWORD *)a1 + 14) - 262 && *((_DWORD *)a1 + 42) != 2 )
      *((_DWORD *)a1 + 32) = longest_match(a1, v4);
    v11 = *((_DWORD *)a1 + 32);
    if ( v11 < 3 )
    {
      v30 = *(unsigned __int8 *)(*((unsigned int *)a1 + 35) + a1[9]);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v30;
      ++*((_WORD *)a1 + 2 * v30 + 90);
      v31 = *((_DWORD *)a1 + 1466);
      --*((_DWORD *)a1 + 37);
      ++*((_DWORD *)a1 + 35);
      v18 = *((_DWORD *)a1 + 1467) == v31 - 1;
    }
    else
    {
      v12 = v11 - 3;
      v13 = *((_WORD *)a1 + 70) - *((_WORD *)a1 + 72);
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v13;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v12;
      v14 = v13 - 1;
      v15 = (unsigned int)length_code[v12] + 257;
      ++*((_WORD *)a1 + 2 * v15 + 90);
      if ( v14 >= 0x100u )
      {
        v16 = (v14 >> 7) + 256;
      }
      else
      {
        _mm_lfence();
        v16 = v14;
      }
      ++*((_WORD *)a1 + 2 * dist_code[v16] + 1236);
      v17 = *((_DWORD *)a1 + 32);
      v18 = *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1;
      v19 = *((_DWORD *)a1 + 37) - v17;
      *((_DWORD *)a1 + 37) = v19;
      if ( v17 > *((_DWORD *)a1 + 40) || v19 < 3 )
      {
        v24 = a1[9];
        v25 = v17 + *((_DWORD *)a1 + 35);
        v26 = *((_DWORD *)a1 + 30);
        *((_DWORD *)a1 + 35) = v25;
        *((_DWORD *)a1 + 32) = 0;
        v27 = *(unsigned __int8 *)(v25 + v24);
        *((_DWORD *)a1 + 26) = v27;
        v28 = v27 << v26;
        v29 = v25;
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (*(unsigned __int8 *)((unsigned int)(v25 + 1) + v24) ^ v28);
        goto LABEL_24;
      }
      *((_DWORD *)a1 + 32) = v17 - 1;
      do
      {
        v20 = ++*((_DWORD *)a1 + 35);
        v21 = a1[12];
        v22 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v20 + 2 + a1[9]));
        *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v20 + 2 + a1[9]));
        v4 = *(unsigned __int16 *)(v21 + 2 * v22);
        *(_WORD *)(a1[11] + 2LL * ((_DWORD)a1[8] & v20)) = v4;
        *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
      }
      while ( (*((_DWORD *)a1 + 32))-- != 1 );
      ++*((_DWORD *)a1 + 35);
    }
    v29 = *((_DWORD *)a1 + 35);
LABEL_24:
    if ( v18 )
    {
      v32 = *((_DWORD *)a1 + 31);
      v33 = v32 < 0 ? 0LL : a1[9] + (unsigned int)v32;
      tr_flush_block(a1, v33, (unsigned int)(v29 - v32), 0LL);
      v34 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v34, v35, v36, v37);
      if ( !*(_DWORD *)(*a1 + 24LL) )
        return 0LL;
    }
  }
  v39 = *((_DWORD *)a1 + 31);
  if ( v39 < 0 )
    v40 = 0LL;
  else
    v40 = a1[9] + (unsigned int)v39;
  tr_flush_block(a1, v40, (unsigned int)(*((_DWORD *)a1 + 35) - v39), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1, v41, v42, v43);
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    if ( a2 != 4 )
      return 1;
    return v5;
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    return v6;
  }
}
