/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1802E49F0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x1802E4A30 (-SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FE20C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE4D8 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x1802E7520 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802EC590 (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803034E0 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        unsigned int viewId,
        bool show,
        const NotesManager::NoteShowPreferences *preferences)
{
  int ViewInfo; // eax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  bool v12; // dl
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  NotesManagerTelemetry::SetWindowVisibility activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v15 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetWindowVisibility",
    show);
  activity.__vftable = (NotesManagerTelemetry::SetWindowVisibility_vtbl *)NotesManagerTelemetry::SetWindowVisibility::`vftable';
  NotesManagerTelemetry::SetWindowVisibility::StartActivity(
    &activity,
    viewId,
    show,
    preferences->m_focusNote,
    preferences->m_userSpecified);
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  if ( show && ViewInfo )
  {
    v9 = NotesManager::_StashPendingVisibility(this, viewId, preferences);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4086;
LABEL_8:
      wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v9);
      goto LABEL_11;
    }
    v12 = 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&viewInfoPtr._Ptr->m_defaultFocus, !preferences->m_userSpecified);
    v9 = NotesManager::_SetWindowVisibility(this, viewInfoPtr._Ptr, show, preferences, preferences->m_userSpecified);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4093;
      goto LABEL_8;
    }
    v12 = 0;
  }
  NotesManagerTelemetry::SetWindowVisibility::Stop(&activity, v12);
  v10 = 0;
LABEL_11:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::SetWindowVisibility::~SetWindowVisibility(&activity);
  return v10;
}
