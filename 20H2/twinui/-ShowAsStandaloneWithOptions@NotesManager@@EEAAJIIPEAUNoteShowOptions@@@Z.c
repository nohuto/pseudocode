/*
 * XREFs of ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x1802B8020
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802D09D4 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::ShowAsStandaloneWithOptions(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        struct NoteShowOptions *a4)
{
  bool v5; // zf
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+31h] [rbp+9h]

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  v5 = *(_DWORD *)a4 == 0;
  v7 = 1;
  v6 = !v5;
  return NotesManager::_ShowAsStandalone(
           (NotesManager *)((char *)this - 136),
           a2,
           a3,
           (const struct NotesManager::NoteShowPreferences *)&v6);
}
