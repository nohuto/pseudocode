/*
 * XREFs of ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x18031CE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180337088 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::SetWindowVisibilityWithOptions(
        NotesManager *this,
        unsigned int viewId,
        int show,
        NoteShowOptions *options)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+40h] [rbp+18h] BYREF

  preferences.m_userSpecified = 1;
  preferences.m_focusNote = options->showWithFocus != 0;
  return NotesManager::_SetWindowVisibility((NotesManager *)((char *)this - 152), viewId, show == 1, &preferences);
}
