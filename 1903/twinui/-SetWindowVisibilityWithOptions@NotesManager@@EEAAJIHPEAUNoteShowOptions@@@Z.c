/*
 * XREFs of ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x1802E4A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::SetWindowVisibilityWithOptions(
        NotesManager *this,
        unsigned int viewId,
        int show,
        NoteShowOptions *options)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0;
  preferences.m_userSpecified = 1;
  preferences.m_focusNote = options->showWithFocus != 0;
  return NotesManager::_SetWindowVisibility((NotesManager *)((char *)this - 136), viewId, show == 1, &preferences);
}
