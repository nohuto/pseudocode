/*
 * XREFs of ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802DD714
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1803011B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180303750 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DFB2C (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::MinNoteHeightHack(
        NotesManager::MinNoteHeightHack *this,
        const NotesManager::ViewInfo *viewInfo,
        const tagRECT *chromeOffsets,
        int heightToSet)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_WORD *)&this->m_wasMinHeightChanged = 0;
  this->m_viewInfo = viewInfo;
  v4 = NotesManager::MinNoteHeightHack::GatherData(this, chromeOffsets, heightToSet);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x7BBu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
}
