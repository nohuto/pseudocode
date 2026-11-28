/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1803014EC
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802E4870 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FE20C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1803011B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        NotesManager *this,
        int viewId,
        tagSIZE size,
        tagPOINT position)
{
  NotesManager *v6; // rcx
  int ViewInfo; // esi
  HRESULT v8; // eax
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  if ( ViewInfo >= 0 )
  {
    v8 = NotesManager::_SetViewSizeAndPosition(v6, &viewInfoPtr, size, position);
    ViewInfo = v8;
    if ( v8 >= 0 )
      ViewInfo = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8DFu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
  }
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  return (unsigned int)ViewInfo;
}
