/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x18031CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180337088 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::SetWindowVisibility(NotesManager *this, unsigned int viewId, int show)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+40h] [rbp+18h] BYREF

  preferences = (NotesManager::NoteShowPreferences)1;
  return NotesManager::_SetWindowVisibility((NotesManager *)((char *)this - 152), viewId, show == 1, &preferences);
}
