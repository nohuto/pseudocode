/*
 * XREFs of ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802BF3BC
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E2988 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18027F110 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
        __int64 *a1,
        int *a2,
        int *a3,
        _WORD *a4)
{
  __int64 v4; // r10
  int v9; // r8d
  int v10; // edx
  __int64 result; // rax

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(a1);
    v4 = a1[1];
  }
  v9 = *a3;
  v10 = *a2;
  *(_DWORD *)v4 = 0x10000;
  *(_WORD *)(v4 + 4) = *a4;
  result = 0LL;
  *(_DWORD *)(v4 + 8) = v9;
  *(_DWORD *)(v4 + 12) = v10;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  a1[1] += 40LL;
  return result;
}
