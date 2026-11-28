/*
 * XREFs of deflate_slow @ 0x1801EAFA0
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801EB620 (fill_window.c)
 *     flush_pending @ 0x1801EB778 (flush_pending.c)
 *     longest_match @ 0x1801EB888 (longest_match.c)
 *     _tr_flush_block @ 0x1801ECBC0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_slow(_QWORD *a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // eax
  int v7; // r8d
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned int v14; // edx
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r15d
  __int16 v19; // r8
  unsigned __int16 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int8 *v23; // rcx
  int v24; // ecx
  int v25; // r14d
  int v26; // r11d
  unsigned int v27; // r10d
  __int64 v28; // rdx
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // r9
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdx

  v4 = 3;
  v5 = 2;
  while ( 1 )
  {
    v6 = *((_DWORD *)a1 + 39);
    if ( v6 < 0x106 )
    {
      fill_window(a1);
      v6 = *((_DWORD *)a1 + 39);
      if ( v6 < 0x106 && !a2 )
        return 0LL;
      if ( !v6 )
        break;
    }
    v7 = 0;
    if ( v6 >= 3 )
    {
      v8 = *((_DWORD *)a1 + 37);
      v9 = a1[13];
      v10 = a1[12];
      v11 = *((_DWORD *)a1 + 31) & ((*((_DWORD *)a1 + 28) << *((_DWORD *)a1 + 32)) ^ (unsigned int)*(unsigned __int8 *)(v8 + 2 + a1[10]));
      v12 = *((_DWORD *)a1 + 19) & v8;
      *((_DWORD *)a1 + 28) = v11;
      *(_WORD *)(v10 + 2 * v12) = *(_WORD *)(v9 + 2 * v11);
      v7 = *(unsigned __int16 *)(a1[12] + 2LL * (unsigned int)(*((_DWORD *)a1 + 19) & *((_DWORD *)a1 + 37)));
      *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_WORD *)a1 + 74);
    }
    v13 = *((_DWORD *)a1 + 34);
    v14 = 2;
    v15 = *((_DWORD *)a1 + 38);
    *((_DWORD *)a1 + 40) = v13;
    *((_DWORD *)a1 + 35) = v15;
    *((_DWORD *)a1 + 34) = 2;
    if ( v7 )
    {
      if ( v13 < *((_DWORD *)a1 + 42) && *((_DWORD *)a1 + 37) - v7 <= (unsigned int)(*((_DWORD *)a1 + 17) - 262) )
      {
        v16 = longest_match(a1);
        *((_DWORD *)a1 + 34) = v16;
        v14 = v16;
        if ( v16 <= 5 )
        {
          if ( *((_DWORD *)a1 + 44) == 1
            || v16 == 3 && (v14 = 3, (unsigned int)(*((_DWORD *)a1 + 37) - *((_DWORD *)a1 + 38)) > 0x1000) )
          {
            *((_DWORD *)a1 + 34) = 2;
            v14 = 2;
          }
        }
      }
    }
    v17 = *((_DWORD *)a1 + 40);
    if ( v17 < 3 || v14 > v17 )
    {
      v37 = *((_DWORD *)a1 + 37);
      if ( *((_DWORD *)a1 + 36) )
      {
        v38 = *(unsigned __int8 *)((unsigned int)(v37 - 1) + a1[10]);
        *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = 0;
        *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v38;
        ++*((_WORD *)a1 + 2 * v38 + 94);
        if ( *((_DWORD *)a1 + 1469) == *((_DWORD *)a1 + 1468) - 1 )
        {
          v39 = *((_DWORD *)a1 + 33);
          if ( v39 < 0 )
            v40 = 0LL;
          else
            v40 = a1[10] + (unsigned int)v39;
          tr_flush_block(a1, v40, (unsigned int)(*((_DWORD *)a1 + 37) - v39), 0LL);
          v41 = *a1;
          *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
          flush_pending(v41);
        }
        ++*((_DWORD *)a1 + 37);
        --*((_DWORD *)a1 + 39);
        goto LABEL_30;
      }
      *((_DWORD *)a1 + 36) = 1;
      --*((_DWORD *)a1 + 39);
      *((_DWORD *)a1 + 37) = v37 + 1;
    }
    else
    {
      v18 = *((_DWORD *)a1 + 37) - 3 + *((_DWORD *)a1 + 39);
      v19 = *((_WORD *)a1 + 74) - *((_WORD *)a1 + 70) - 1;
      *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = v19;
      *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v17 - 3;
      v20 = v19 - 1;
      v21 = length_code[(unsigned __int8)(v17 - 3)];
      ++*((_WORD *)a1 + 2 * v21 + 608);
      v22 = v20;
      if ( v20 >= 0x100u )
      {
        v22 = (unsigned __int64)v20 >> 7;
        v23 = (unsigned __int8 *)&unk_1802FEE20;
      }
      else
      {
        _mm_lfence();
        v23 = (unsigned __int8 *)&dist_code;
      }
      ++*((_WORD *)a1 + 2 * v23[v22] + 1240);
      v24 = *((_DWORD *)a1 + 40);
      v25 = *((_DWORD *)a1 + 1469);
      v26 = *((_DWORD *)a1 + 1468) - 1;
      *((_DWORD *)a1 + 39) += 1 - v24;
      *((_DWORD *)a1 + 40) = v24 - 2;
      do
      {
        v27 = *((_DWORD *)a1 + 37) + 1;
        *((_DWORD *)a1 + 37) = v27;
        if ( v27 <= v18 )
        {
          v28 = a1[13];
          v29 = *((_DWORD *)a1 + 19);
          v30 = a1[12];
          v31 = *((_DWORD *)a1 + 31) & ((*((_DWORD *)a1 + 28) << *((_DWORD *)a1 + 32)) ^ (unsigned int)*(unsigned __int8 *)(v27 + 2 + a1[10]));
          *((_DWORD *)a1 + 28) = v31;
          *(_WORD *)(v30 + 2LL * (v27 & v29)) = *(_WORD *)(v28 + 2 * v31);
          *(_WORD *)(a1[13] + 2LL * *((unsigned int *)a1 + 28)) = *((_WORD *)a1 + 74);
          v27 = *((_DWORD *)a1 + 37);
        }
      }
      while ( (*((_DWORD *)a1 + 40))-- != 1 );
      *((_DWORD *)a1 + 36) = 0;
      *((_DWORD *)a1 + 37) = v27 + 1;
      *((_DWORD *)a1 + 34) = 2;
      if ( v25 == v26 )
      {
        v33 = *((_DWORD *)a1 + 33);
        if ( v33 < 0 )
          v34 = 0LL;
        else
          v34 = a1[10] + (unsigned int)v33;
        tr_flush_block(a1, v34, v27 + 1 - v33, 0LL);
        v35 = *a1;
        *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
        flush_pending(v35);
LABEL_30:
        if ( !*(_DWORD *)(*a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *((_DWORD *)a1 + 36) )
  {
    v42 = *(unsigned __int8 *)((unsigned int)(*((_DWORD *)a1 + 37) - 1) + a1[10]);
    *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v42;
    ++*((_WORD *)a1 + 2 * v42 + 94);
    *((_DWORD *)a1 + 36) = 0;
  }
  v43 = *((_DWORD *)a1 + 33);
  if ( v43 < 0 )
    v44 = 0LL;
  else
    v44 = a1[10] + (unsigned int)v43;
  tr_flush_block(a1, v44, (unsigned int)(*((_DWORD *)a1 + 37) - v43), a2 == 4);
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(*a1);
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    if ( a2 != 4 )
      return 1;
    return v4;
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    return v5;
  }
}
