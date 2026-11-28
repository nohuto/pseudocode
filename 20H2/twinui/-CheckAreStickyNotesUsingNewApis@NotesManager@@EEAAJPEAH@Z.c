/*
 * XREFs of ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802B2960
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18006A138 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800249D0 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NotesManager::CheckAreStickyNotesUsingNewApis(NotesManager *this, int *a2)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = NotesManager::_UpdateWillStickyNotesBeUsingNewApis((NotesManager *)((char *)this - 136));
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)updated);
  *a2 = *((unsigned __int8 *)this + 544);
  return 0LL;
}
