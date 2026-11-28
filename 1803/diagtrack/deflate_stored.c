/*
 * XREFs of deflate_stored @ 0x180189360
 * Callers:
 *     <none>
 * Callees:
 *     fill_window @ 0x1801894F8 (fill_window.c)
 *     flush_pending @ 0x180189664 (flush_pending.c)
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_stored(__int64 *a1, int a2)
{
  unsigned int v2; // esi
  unsigned int v5; // eax
  __int64 v6; // rdx
  bool v7; // zf
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 result; // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9

  v2 = 0xFFFF;
  if ( (unsigned int)(*((_DWORD *)a1 + 6) - 5) < 0xFFFF )
    v2 = *((_DWORD *)a1 + 6) - 5;
  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 37);
    if ( v5 <= 1 )
    {
      fill_window(a1);
      v5 = *((_DWORD *)a1 + 37);
      if ( !v5 )
        break;
    }
    v6 = *((unsigned int *)a1 + 31);
    v7 = v5 + *((_DWORD *)a1 + 35) == 0;
    *((_DWORD *)a1 + 35) += v5;
    v8 = *((_DWORD *)a1 + 35);
    *((_DWORD *)a1 + 37) = 0;
    v9 = v6 + v2;
    if ( !v7 && v8 < v9
      || ((*((_DWORD *)a1 + 35) = v9, *((_DWORD *)a1 + 37) = v8 - v9, (int)v6 < 0) ? (v10 = 0LL) : (v10 = a1[9] + v6),
          tr_flush_block(a1, v10, v2, 0LL),
          v11 = *a1,
          *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35),
          flush_pending(v11, v12, v13, v14),
          *(_DWORD *)(*a1 + 24)) )
    {
      v15 = *((_DWORD *)a1 + 31);
      v16 = (unsigned int)(*((_DWORD *)a1 + 35) - v15);
      if ( (unsigned int)v16 < *((_DWORD *)a1 + 14) - 262 )
        continue;
      v17 = v15 < 0 ? 0LL : a1[9] + (unsigned int)v15;
      tr_flush_block(a1, v17, v16, 0LL);
      v18 = *a1;
      *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
      flush_pending(v18, v19, v20, v21);
      if ( *(_DWORD *)(*a1 + 24) )
        continue;
    }
    return 0LL;
  }
  if ( !a2 )
    return 0LL;
  v23 = *((_DWORD *)a1 + 31);
  if ( v23 < 0 )
    v24 = 0LL;
  else
    v24 = a1[9] + (unsigned int)v23;
  tr_flush_block(a1, v24, (unsigned int)(*((_DWORD *)a1 + 35) - v23), a2 == 4);
  v25 = *a1;
  *((_DWORD *)a1 + 31) = *((_DWORD *)a1 + 35);
  flush_pending(v25, v26, v27, v28);
  if ( *(_DWORD *)(*a1 + 24) )
  {
    result = 3LL;
    if ( a2 != 4 )
      return 1LL;
  }
  else
  {
    result = 2LL;
    if ( a2 != 4 )
      return 0LL;
  }
  return result;
}
