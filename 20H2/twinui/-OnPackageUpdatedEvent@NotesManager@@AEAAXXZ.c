/*
 * XREFs of ?OnPackageUpdatedEvent@NotesManager@@AEAAXXZ @ 0x1802B66C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800249D0 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall NotesManager::OnPackageUpdatedEvent(NotesManager *this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = NotesManager::_UpdateWillStickyNotesBeUsingNewApis(this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC48,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)updated);
}
