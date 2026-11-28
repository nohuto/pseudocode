/*
 * XREFs of deflate_fast @ 0x1801EA7E0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801EB3A0 (fill_window.c)
 *     flush_pending @ 0x1801EB4F8 (flush_pending.c)
 *     longest_match @ 0x1801EB608 (longest_match.c)
 *     _tr_flush_block @ 0x1801EC940 (_tr_flush_block.c)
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
  __int16 v12; // r8
  unsigned __int8 v13; // dl
  unsigned __int16 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // rcx
  unsigned int v17; // ecx
  BOOL v18; // r10d
  unsigned int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // ecx
  int v29; // r8d
  int v30; // r8d
  int v31; // ecx
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 result; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx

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
      *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_WORD *)a1 + 74);
      if ( v11 )
      {
        if ( *((_DWORD *)a1 + 37) - v11 <= (unsigned int)(*((_DWORD *)a1 + 17) - 262) )
          *((_DWORD *)a1 + 34) = longest_match(a1);
      }
    }
    if ( *((_DWORD *)a1 + 34) < 3u )
    {
      v32 = *(unsigned __int8 *)(*((unsigned int *)a1 + 37) + a1[10]);
      *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = 0;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v32;
      ++*((_WORD *)a1 + 2 * v32 + 94);
      v33 = *((_DWORD *)a1 + 1468);
      --*((_DWORD *)a1 + 39);
      ++*((_DWORD *)a1 + 37);
      v18 = *((_DWORD *)a1 + 1469) == v33 - 1;
    }
    else
    {
      v12 = *((_WORD *)a1 + 74) - *((_WORD *)a1 + 76);
      v13 = *((_BYTE *)a1 + 136);
      *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = v12;
      v13 -= 3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v13;
      v14 = v12 - 1;
      ++*((_WORD *)a1 + 2 * length_code[v13] + 608);
      v15 = v14;
      if ( v14 >= 0x100u )
      {
        v15 = (unsigned __int64)v14 >> 7;
        v16 = (unsigned __int8 *)&unk_180303AC0;
      }
      else
      {
        _mm_lfence();
        v16 = (unsigned __int8 *)&dist_code;
      }
      ++*((_WORD *)a1 + 2 * v16[v15] + 1240);
      v17 = *((_DWORD *)a1 + 34);
      v18 = *((_DWORD *)a1 + 1469) == *((_DWORD *)a1 + 1468) - 1;
      v19 = *((_DWORD *)a1 + 39) - v17;
      *((_DWORD *)a1 + 39) = v19;
      if ( v17 > *((_DWORD *)a1 + 42) || v19 < 3 )
      {
        v26 = a1[10];
        v27 = v17 + *((_DWORD *)a1 + 37);
        v28 = *((_DWORD *)a1 + 32);
        *((_DWORD *)a1 + 37) = v27;
        *((_DWORD *)a1 + 34) = 0;
        v29 = *(unsigned __int8 *)(v27 + v26);
        *((_DWORD *)a1 + 28) = v29;
        v30 = v29 << v28;
        v31 = v27;
        *((_DWORD *)a1 + 28) = *((_DWORD *)a1 + 31) & (*(unsigned __int8 *)((unsigned int)(v27 + 1) + v26) ^ v30);
        goto LABEL_22;
      }
      *((_DWORD *)a1 + 34) = v17 - 1;
      do
      {
        v20 = ++*((_DWORD *)a1 + 37);
        v21 = a1[13];
        v22 = a1[12];
        v23 = *((_DWORD *)a1 + 31) & ((*((_DWORD *)a1 + 28) << *((_DWORD *)a1 + 32)) ^ (unsigned int)*(unsigned __int8 *)(v20 + 2 + a1[10]));
        v24 = *((_DWORD *)a1 + 19) & v20;
        *((_DWORD *)a1 + 28) = v23;
        *(_WORD *)(v22 + 2 * v24) = *(_WORD *)(v21 + 2 * v23);
        *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_WORD *)a1 + 74);
      }
      while ( (*((_DWORD *)a1 + 34))-- != 1 );
      ++*((_DWORD *)a1 + 37);
    }
    v31 = *((_DWORD *)a1 + 37);
LABEL_22:
    if ( v18 )
    {
      v34 = *((_DWORD *)a1 + 33);
      v35 = v34 < 0 ? 0LL : a1[10] + (unsigned int)v34;
      tr_flush_block(a1, v35, (unsigned int)(v31 - v34), 0LL);
      v36 = *a1;
      *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
      flush_pending(v36);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  v38 = *((_DWORD *)a1 + 33);
  if ( v38 < 0 )
    v39 = 0LL;
  else
    v39 = a1[10] + (unsigned int)v38;
  tr_flush_block(a1, v39, (unsigned int)(*((_DWORD *)a1 + 37) - v38), a2 == 4);
  v40 = *a1;
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(v40);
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
