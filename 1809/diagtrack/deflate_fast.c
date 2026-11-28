/*
 * XREFs of deflate_fast @ 0x1801DEBA0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801DF740 (fill_window.c)
 *     flush_pending @ 0x1801DF898 (flush_pending.c)
 *     longest_match @ 0x1801DF9A8 (longest_match.c)
 *     _tr_flush_block @ 0x1801E1984 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_fast(__int64 *a1, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  unsigned int v12; // r8d
  unsigned __int8 v13; // r8
  __int16 v14; // dx
  unsigned __int16 v15; // dx
  unsigned __int64 v16; // rax
  unsigned __int8 *v17; // rcx
  unsigned int v18; // ecx
  BOOL v19; // r10d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // ecx
  int v30; // r8d
  int v31; // r8d
  int v32; // ecx
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 result; // rax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx

  v4 = 3;
  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 39);
    if ( v5 < 0x106 )
    {
      fill_window(a1);
      v5 = *((_DWORD *)a1 + 39);
      if ( v5 < 0x106 && !a2 )
        return 0LL;
      if ( !v5 )
        break;
    }
    if ( v5 >= 3 )
    {
      v6 = *((_DWORD *)a1 + 37);
      v7 = a1[13];
      v8 = a1[12];
      v9 = *((_DWORD *)a1 + 31) & ((*((_DWORD *)a1 + 28) << *((_DWORD *)a1 + 32)) ^ (unsigned int)*(unsigned __int8 *)(v6 + 2 + a1[10]));
      v10 = *((_DWORD *)a1 + 19) & v6;
      *((_DWORD *)a1 + 28) = v9;
      *(_WORD *)(v8 + 2 * v10) = *(_WORD *)(v7 + 2 * v9);
      v11 = *(unsigned __int16 *)(a1[12] + 2LL * (unsigned int)(*((_DWORD *)a1 + 19) & *((_DWORD *)a1 + 37)));
      *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_DWORD *)a1 + 37);
      if ( v11 )
      {
        if ( *((_DWORD *)a1 + 37) - v11 <= (unsigned int)(*((_DWORD *)a1 + 17) - 262) )
          *((_DWORD *)a1 + 34) = longest_match(a1);
      }
    }
    v12 = *((_DWORD *)a1 + 34);
    if ( v12 < 3 )
    {
      v33 = *(unsigned __int8 *)(*((unsigned int *)a1 + 37) + a1[10]);
      *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v33;
      ++*((_WORD *)a1 + 2 * v33 + 94);
      v34 = *((_DWORD *)a1 + 1468);
      --*((_DWORD *)a1 + 39);
      ++*((_DWORD *)a1 + 37);
      v19 = *((_DWORD *)a1 + 1469) == v34 - 1;
    }
    else
    {
      v13 = v12 - 3;
      v14 = *((_WORD *)a1 + 74) - *((_WORD *)a1 + 76);
      *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = v14;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v13;
      v15 = v14 - 1;
      ++*((_WORD *)a1 + 2 * length_code[v13] + 608);
      v16 = v15;
      if ( v15 >= 0x100u )
      {
        v16 = (unsigned __int64)v15 >> 7;
        v17 = (unsigned __int8 *)&unk_1802CF610;
      }
      else
      {
        _mm_lfence();
        v17 = (unsigned __int8 *)&dist_code;
      }
      ++*((_WORD *)a1 + 2 * v17[v16] + 1240);
      v18 = *((_DWORD *)a1 + 34);
      v19 = *((_DWORD *)a1 + 1469) == *((_DWORD *)a1 + 1468) - 1;
      v20 = *((_DWORD *)a1 + 39) - v18;
      *((_DWORD *)a1 + 39) = v20;
      if ( v18 > *((_DWORD *)a1 + 42) || v20 < 3 )
      {
        v27 = a1[10];
        v28 = v18 + *((_DWORD *)a1 + 37);
        v29 = *((_DWORD *)a1 + 32);
        *((_DWORD *)a1 + 37) = v28;
        *((_DWORD *)a1 + 34) = 0;
        v30 = *(unsigned __int8 *)(v28 + v27);
        *((_DWORD *)a1 + 28) = v30;
        v31 = v30 << v29;
        v32 = v28;
        *((_DWORD *)a1 + 28) = *((_DWORD *)a1 + 31) & (*(unsigned __int8 *)((unsigned int)(v28 + 1) + v27) ^ v31);
        goto LABEL_22;
      }
      *((_DWORD *)a1 + 34) = v18 - 1;
      do
      {
        v21 = ++*((_DWORD *)a1 + 37);
        v22 = a1[13];
        v23 = a1[12];
        v24 = *((_DWORD *)a1 + 31) & ((*((_DWORD *)a1 + 28) << *((_DWORD *)a1 + 32)) ^ (unsigned int)*(unsigned __int8 *)(v21 + 2 + a1[10]));
        v25 = *((_DWORD *)a1 + 19) & v21;
        *((_DWORD *)a1 + 28) = v24;
        *(_WORD *)(v23 + 2 * v25) = *(_WORD *)(v22 + 2 * v24);
        *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_WORD *)a1 + 74);
      }
      while ( (*((_DWORD *)a1 + 34))-- != 1 );
      ++*((_DWORD *)a1 + 37);
    }
    v32 = *((_DWORD *)a1 + 37);
LABEL_22:
    if ( v19 )
    {
      v35 = *((_DWORD *)a1 + 33);
      v36 = v35 < 0 ? 0LL : a1[10] + (unsigned int)v35;
      tr_flush_block(a1, v36, (unsigned int)(v32 - v35), 0LL);
      v37 = *a1;
      *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
      flush_pending(v37);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  v39 = *((_DWORD *)a1 + 33);
  if ( v39 < 0 )
    v40 = 0LL;
  else
    v40 = a1[10] + (unsigned int)v39;
  tr_flush_block(a1, v40, (unsigned int)(*((_DWORD *)a1 + 37) - v39), a2 == 4);
  v41 = *a1;
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(v41);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    if ( a2 != 4 )
      return 1;
    return v4;
  }
  else
  {
    result = 2LL;
    if ( a2 != 4 )
      return 0LL;
  }
  return result;
}
