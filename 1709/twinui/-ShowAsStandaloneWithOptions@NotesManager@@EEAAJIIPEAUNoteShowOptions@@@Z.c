/*
 * XREFs of ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18031CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::ShowAsStandaloneWithOptions(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        NoteShowOptions *options)
{
  bool v4; // zf
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  v4 = options->showWithFocus == 0;
  preferences.m_userSpecified = 1;
  preferences.m_focusNote = !v4;
  return NotesManager::_ShowAsStandalone((NotesManager *)((char *)this - 152), viewId, anchorViewId, &preferences);
}
