/*
 * XREFs of ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18025E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::ShowAsStandaloneWithOptions(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        struct NoteShowOptions *a4)
{
  bool v4; // zf
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+31h] [rbp+9h]

  v4 = *(_DWORD *)a4 == 0;
  v7 = 1;
  v6 = !v4;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 144),
           a2,
           a3,
           (const struct NotesManager::NoteShowPreferences *)&v6);
}
