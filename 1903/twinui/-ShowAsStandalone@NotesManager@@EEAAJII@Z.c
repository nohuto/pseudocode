/*
 * XREFs of ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1802E4A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180301F88 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::ShowAsStandalone(NotesManager *this, unsigned int viewId, unsigned int anchorViewId)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0;
  preferences = (NotesManager::NoteShowPreferences)1;
  return NotesManager::_ShowAsStandalone((NotesManager *)((char *)this - 136), viewId, anchorViewId, &preferences);
}
