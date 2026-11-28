/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1802E3A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180300950 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::SetWindowVisibility(NotesManager *this, unsigned int a2, int a3)
{
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 536) )
    return 0LL;
  v4 = 1;
  return NotesManager::_SetWindowVisibility(
           (NotesManager *)((char *)this - 136),
           a2,
           a3 == 1,
           (const struct NotesManager::NoteShowPreferences *)&v4);
}
