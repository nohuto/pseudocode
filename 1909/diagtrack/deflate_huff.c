/*
 * XREFs of deflate_huff @ 0x1801EABA8
 * Callers:
 *     deflate @ 0x1801E97F8 (deflate.c)
 * Callees:
 *     fill_window @ 0x1801EB3A0 (fill_window.c)
 *     flush_pending @ 0x1801EB4F8 (flush_pending.c)
 *     _tr_flush_block @ 0x1801EC940 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_huff(__int64 *a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx

  while ( 1 )
  {
    if ( !*((_DWORD *)a1 + 39) )
    {
      fill_window(a1);
      if ( !*((_DWORD *)a1 + 39) )
        break;
    }
    v4 = *((unsigned int *)a1 + 37);
    v5 = a1[10];
    *((_DWORD *)a1 + 34) = 0;
    v6 = *(unsigned __int8 *)(v4 + v5);
    *(_WORD *)(a1[735] + 2LL * *((unsigned int *)a1 + 1469)) = 0;
    *(_BYTE *)((unsigned int)(*((_DWORD *)a1 + 1469))++ + a1[733]) = v6;
    ++*((_WORD *)a1 + 2 * v6 + 94);
    LODWORD(v5) = *((_DWORD *)a1 + 1468);
    v7 = *((_DWORD *)a1 + 37) + 1;
    --*((_DWORD *)a1 + 39);
    *((_DWORD *)a1 + 37) = v7;
    if ( *((_DWORD *)a1 + 1469) == (_DWORD)v5 - 1 )
    {
      v8 = *((_DWORD *)a1 + 33);
      v9 = v8 < 0 ? 0LL : a1[10] + (unsigned int)v8;
      tr_flush_block(a1, v9, (unsigned int)(v7 - v8), 0LL);
      v10 = *a1;
      *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
      flush_pending(v10);
      if ( !*(_DWORD *)(*a1 + 24) )
        return 0LL;
    }
  }
  if ( !a2 )
    return 0LL;
  v12 = *((_DWORD *)a1 + 33);
  if ( v12 < 0 )
    v13 = 0LL;
  else
    v13 = a1[10] + (unsigned int)v12;
  tr_flush_block(a1, v13, (unsigned int)(*((_DWORD *)a1 + 37) - v12), a2 == 4);
  v14 = *a1;
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(v14);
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
