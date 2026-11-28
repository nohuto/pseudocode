/*
 * XREFs of ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802BF984
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E0B88 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802E3128 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802C1D18 (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 */

NotesManager::MinNoteHeightHack *__fastcall NotesManager::MinNoteHeightHack::MinNoteHeightHack(
        NotesManager::MinNoteHeightHack *this,
        const struct ViewInfo *a2,
        const struct tagRECT *a3,
        int a4)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_WORD *)this + 4) = 0;
  *(_QWORD *)this = a2;
  v5 = NotesManager::MinNoteHeightHack::GatherData(this, a3, a4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x753,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
  return this;
}
