/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCA68
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802E1530 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCB00 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(
        NotesManager *this,
        int viewId,
        tagSIZE *size,
        tagPOINT *position)
{
  HRESULT ViewInfo; // eax
  unsigned int ViewSizeAndPosition; // ebx
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  ViewSizeAndPosition = ViewInfo;
  if ( ViewInfo >= 0 )
    ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(&viewInfoPtr, size, position);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8D3u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  return ViewSizeAndPosition;
}
