/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x18025E550
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802796AC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::SetWindowVisibility(NotesManager *this, unsigned int a2, int a3)
{
  __int16 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 1;
  return NotesManager::_SetWindowVisibility(
           (NotesManager *)((char *)this - 144),
           a2,
           a3 == 1,
           (const struct NotesManager::NoteShowPreferences *)&v4);
}
