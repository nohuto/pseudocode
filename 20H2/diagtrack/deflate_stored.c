/*
 * XREFs of deflate_stored @ 0x180241D20
 * Callers:
 *     deflate @ 0x1800C49B0 (deflate.c)
 * Callees:
 *     flush_pending @ 0x1800C4734 (flush_pending.c)
 *     _tr_flush_block @ 0x1800F4570 (_tr_flush_block.c)
 *     fill_window @ 0x180241ED4 (fill_window.c)
 */

__int64 __fastcall deflate_stored(__int64 a1, int a2)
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
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v2 = 0xFFFF;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 5) < 0xFFFF )
    v2 = *(_DWORD *)(a1 + 24) - 5;
  while ( 1 )
  {
    v5 = *(_DWORD *)(a1 + 156);
    if ( v5 <= 1 )
    {
      fill_window(a1);
      v5 = *(_DWORD *)(a1 + 156);
      if ( !v5 )
        break;
    }
    v6 = *(unsigned int *)(a1 + 132);
    v7 = v5 + *(_DWORD *)(a1 + 148) == 0;
    *(_DWORD *)(a1 + 148) += v5;
    v8 = *(_DWORD *)(a1 + 148);
    *(_DWORD *)(a1 + 156) = 0;
    v9 = v6 + v2;
    if ( !v7 && v8 < v9
      || ((*(_DWORD *)(a1 + 148) = v9, *(_DWORD *)(a1 + 156) = v8 - v9, (int)v6 < 0)
        ? (v10 = 0LL)
        : (v10 = *(_QWORD *)(a1 + 80) + v6),
          tr_flush_block(a1, v10, v2, 0),
          v11 = *(_QWORD *)a1,
          *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148),
          flush_pending(v11),
          *(_DWORD *)(*(_QWORD *)a1 + 24LL)) )
    {
      v12 = *(_DWORD *)(a1 + 132);
      v13 = *(_DWORD *)(a1 + 148) - v12;
      if ( v13 < *(_DWORD *)(a1 + 68) - 262 )
        continue;
      v14 = v12 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v12;
      tr_flush_block(a1, v14, v13, 0);
      v15 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      flush_pending(v15);
      if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        continue;
    }
    return 0LL;
  }
  if ( !a2 )
    return 0LL;
  v17 = *(_DWORD *)(a1 + 132);
  if ( v17 < 0 )
    v18 = 0LL;
  else
    v18 = *(_QWORD *)(a1 + 80) + (unsigned int)v17;
  tr_flush_block(a1, v18, *(_DWORD *)(a1 + 148) - v17, a2 == 4);
  v19 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  flush_pending(v19);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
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
