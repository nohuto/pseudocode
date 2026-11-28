/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1802E49F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::SetWindowVisibility(NotesManager *this, unsigned int viewId, int show)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0;
  preferences = (NotesManager::NoteShowPreferences)1;
  return NotesManager::_SetWindowVisibility((NotesManager *)((char *)this - 136), viewId, show == 1, &preferences);
}
