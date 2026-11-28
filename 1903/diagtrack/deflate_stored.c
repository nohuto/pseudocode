/*
 * XREFs of deflate_stored @ 0x1801EB470
 * Callers:
 *     deflate @ 0x1801E9A78 (deflate.c)
 * Callees:
 *     fill_window @ 0x1801EB620 (fill_window.c)
 *     flush_pending @ 0x1801EB778 (flush_pending.c)
 *     _tr_flush_block @ 0x1801ECBC0 (_tr_flush_block.c)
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
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v2 = 0xFFFF;
  if ( (unsigned int)(*((_DWORD *)a1 + 6) - 5) < 0xFFFF )
    v2 = *((_DWORD *)a1 + 6) - 5;
  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 39);
    if ( v5 <= 1 )
    {
      fill_window(a1);
      v5 = *((_DWORD *)a1 + 39);
      if ( !v5 )
        break;
    }
    v6 = *((unsigned int *)a1 + 33);
    v7 = v5 + *((_DWORD *)a1 + 37) == 0;
    *((_DWORD *)a1 + 37) += v5;
    v8 = *((_DWORD *)a1 + 37);
    *((_DWORD *)a1 + 39) = 0;
    v9 = v6 + v2;
    if ( !v7 && v8 < v9
      || ((*((_DWORD *)a1 + 37) = v9, *((_DWORD *)a1 + 39) = v8 - v9, (int)v6 < 0) ? (v10 = 0LL) : (v10 = a1[10] + v6),
          tr_flush_block(a1, v10, v2, 0LL),
          v11 = *a1,
          *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37),
          flush_pending(v11),
          *(_DWORD *)(*a1 + 24)) )
    {
      v12 = *((_DWORD *)a1 + 33);
      v13 = (unsigned int)(*((_DWORD *)a1 + 37) - v12);
      if ( (unsigned int)v13 < *((_DWORD *)a1 + 17) - 262 )
        continue;
      v14 = v12 < 0 ? 0LL : a1[10] + (unsigned int)v12;
      tr_flush_block(a1, v14, v13, 0LL);
      v15 = *a1;
      *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
      flush_pending(v15);
      if ( *(_DWORD *)(*a1 + 24) )
        continue;
    }
    return 0LL;
  }
  if ( !a2 )
    return 0LL;
  v17 = *((_DWORD *)a1 + 33);
  if ( v17 < 0 )
    v18 = 0LL;
  else
    v18 = a1[10] + (unsigned int)v17;
  tr_flush_block(a1, v18, (unsigned int)(*((_DWORD *)a1 + 37) - v17), a2 == 4);
  v19 = *a1;
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(v19);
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
