/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x1802DC254
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x180302360 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029ADE0 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
        __int64 *a1,
        int *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  int v7; // eax
  __int64 result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(a1);
    v3 = a1[1];
  }
  v7 = *a2;
  *(_DWORD *)v3 = 0x1000000;
  *(_WORD *)(v3 + 4) = 1;
  *(_DWORD *)(v3 + 12) = v7;
  *(_DWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = *a3;
  result = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  a1[1] += 40LL;
  return result;
}
