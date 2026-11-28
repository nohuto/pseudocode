/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x18031CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::ShowAsStandalone(NotesManager *this, unsigned int viewId, unsigned int anchorViewId)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  preferences = (NotesManager::NoteShowPreferences)1;
  return NotesManager::_ShowAsStandalone((NotesManager *)((char *)this - 152), viewId, anchorViewId, &preferences);
}
