/*
 * XREFs of ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802BF43C
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1802E2EB8 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18027F110 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        __int64 *a1,
        int *a2,
        _WORD *a3)
{
  __int64 v3; // r9
  int v7; // edx
  __int64 result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(a1);
    v3 = a1[1];
  }
  v7 = *a2;
  *(_DWORD *)v3 = 0;
  *(_WORD *)(v3 + 4) = *a3;
  result = 0LL;
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 12) = v7;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  a1[1] += 40LL;
  return result;
}
