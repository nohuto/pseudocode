/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x18025E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::ShowAsStandalone(NotesManager *this, unsigned int a2, unsigned int a3)
{
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 144),
           a2,
           a3,
           (const struct NotesManager::NoteShowPreferences *)&v4);
}
