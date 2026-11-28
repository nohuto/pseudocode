/*
 * XREFs of deflate_slow @ 0x180188EB0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801894F8 (fill_window.c)
 *     flush_pending @ 0x180189664 (flush_pending.c)
 *     longest_match @ 0x180189770 (longest_match.c)
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_slow(_QWORD *a1, int a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // eax
  int v16; // edx
  unsigned __int8 v17; // r8
  unsigned int v18; // r11d
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // r10d
  int v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned int v29; // r8d
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9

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
    v11 = *((_DWORD *)a1 + 32);
    v12 = v11;
    v13 = *((_DWORD *)a1 + 36);
    v14 = 2;
    *((_DWORD *)a1 + 38) = v11;
    *((_DWORD *)a1 + 33) = v13;
    *((_DWORD *)a1 + 32) = 2;
    if ( v4 && v11 < *((_DWORD *)a1 + 40) && *((_DWORD *)a1 + 35) - v4 <= *((_DWORD *)a1 + 14) - 262 )
    {
      v15 = 2;
      if ( *((_DWORD *)a1 + 42) != 2 )
      {
        v15 = longest_match(a1, v4);
        v11 = *((_DWORD *)a1 + 38);
        *((_DWORD *)a1 + 32) = v15;
      }
      v12 = v11;
      v14 = v15;
      if ( v15 <= 5 )
      {
        if ( *((_DWORD *)a1 + 42) == 1
          || v15 == 3
          && (v14 = *((_DWORD *)a1 + 32), (unsigned int)(*((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 36)) > 0x1000) )
        {
          *((_DWORD *)a1 + 32) = 2;
          v12 = v11;
          v14 = 2;
        }
      }
    }
    if ( v12 < 3 || v14 > v12 )
    {
      v36 = *((_DWORD *)a1 + 35);
      if ( *((_DWORD *)a1 + 34) )
      {
        v37 = *(unsigned __int8 *)((unsigned int)(v36 - 1) + a1[9]);
        *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v37;
        ++*((_WORD *)a1 + 2 * v37 + 90);
        if ( *((_DWORD *)a1 + 1467) == *((_DWORD *)a1 + 1466) - 1 )
        {
          v38 = *((_DWORD *)a1 + 31);
          if ( v38 < 0 )
            v39 = 0LL;
          else
            v39 = a1[9] + (unsigned int)v38;
          tr_flush_block(a1, v39, (unsigned int)(*((_DWORD *)a1 + 35) - v38), 0LL);
          v40 = *a1;
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
          flush_pending(v40, v41, v42, v43);
        }
        ++*((_DWORD *)a1 + 35);
        --*((_DWORD *)a1 + 37);
        goto LABEL_39;
      }
      *((_DWORD *)a1 + 34) = 1;
      --*((_DWORD *)a1 + 37);
      *((_DWORD *)a1 + 35) = v36 + 1;
    }
    else
    {
      v16 = *((_DWORD *)a1 + 35);
      v17 = v12 - 3;
      v18 = v16 + *((_DWORD *)a1 + 37) - 3;
      LOWORD(v16) = v16 - *((_WORD *)a1 + 66) - 1;
      *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = v16;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v17;
      v19 = v16 - 1;
      v20 = (unsigned int)length_code[v17] + 257;
      ++*((_WORD *)a1 + 2 * v20 + 90);
      if ( v19 >= 0x100u )
      {
        v21 = (v19 >> 7) + 256;
      }
      else
      {
        _mm_lfence();
        v21 = v19;
      }
      ++*((_WORD *)a1 + 2 * dist_code[v21] + 1236);
      v22 = *((_DWORD *)a1 + 38);
      v23 = *((_DWORD *)a1 + 1467);
      v24 = *((_DWORD *)a1 + 1466) - 1;
      *((_DWORD *)a1 + 37) += 1 - v22;
      *((_DWORD *)a1 + 38) = v22 - 2;
      do
      {
        v25 = *((_DWORD *)a1 + 35) + 1;
        *((_DWORD *)a1 + 35) = v25;
        if ( v25 <= v18 )
        {
          v26 = a1[12];
          v27 = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ (unsigned int)*(unsigned __int8 *)(v25 + 2 + a1[9]));
          *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((*((_DWORD *)a1 + 26) << *((_DWORD *)a1 + 30)) ^ *(unsigned __int8 *)(v25 + 2 + a1[9]));
          v4 = *(unsigned __int16 *)(v26 + 2 * v27);
          *(_WORD *)(a1[11] + 2LL * (v25 & (_DWORD)a1[8])) = v4;
          *(_WORD *)(a1[12] + 2LL * *((unsigned int *)a1 + 26)) = *((_WORD *)a1 + 70);
          v25 = *((_DWORD *)a1 + 35);
        }
      }
      while ( (*((_DWORD *)a1 + 38))-- != 1 );
      v29 = v25 + 1;
      *((_DWORD *)a1 + 34) = 0;
      *((_DWORD *)a1 + 32) = 2;
      *((_DWORD *)a1 + 35) = v29;
      if ( v23 == v24 )
      {
        v30 = *((_DWORD *)a1 + 31);
        if ( v30 < 0 )
          v31 = 0LL;
        else
          v31 = a1[9] + (unsigned int)v30;
        tr_flush_block(a1, v31, v29 - v30, 0LL);
        v32 = *a1;
        *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
        flush_pending(v32, v33, v34, v35);
LABEL_39:
        if ( !*(_DWORD *)(*a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *((_DWORD *)a1 + 34) )
  {
    v45 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 35) - 1) + a1[9]);
    *(_WORD *)(a1[734] + 2LL * *((unsigned int *)a1 + 1467)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1467))++ + a1[732]) = v45;
    ++*((_WORD *)a1 + 2 * v45 + 90);
    *((_DWORD *)a1 + 34) = 0;
  }
  v46 = *((_DWORD *)a1 + 31);
  if ( v46 < 0 )
    v47 = 0LL;
  else
    v47 = a1[9] + (unsigned int)v46;
  tr_flush_block(a1, v47, (unsigned int)(*((_DWORD *)a1 + 35) - v46), a2 == 4);
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(*a1, v48, v49, v50);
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
