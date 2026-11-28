/*
 * XREFs of ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802DF700
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18002B6F8 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NotesManager::CheckAreStickyNotesUsingNewApis(NotesManager *this, int *pValue)
{
  HRESULT updated; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  updated = NotesManager::_UpdateWillStickyNotesBeUsingNewApis((NotesManager *)((char *)this - 136));
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8C6u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated);
  *pValue = LOBYTE(this->m_changingFrameWrapper.ptr_);
  return 0LL;
}
