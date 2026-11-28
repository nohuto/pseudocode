/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x18031CE30 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18031CE60 (-ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x180317228 (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x18031F4A0 (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x180323E7C (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803322C8 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180338744 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  HRESULT ViewInfo; // eax
  HRESULT v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  bool v13; // dl
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+30h] [rbp-198h] BYREF
  __int64 v16; // [rsp+40h] [rbp-188h]
  NotesManagerTelemetry::ShowAsStandalone activity; // [rsp+50h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v16 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowAsStandalone",
    anchorViewId);
  activity.__vftable = (NotesManagerTelemetry::ShowAsStandalone_vtbl *)NotesManagerTelemetry::ShowAsStandalone::`vftable';
  NotesManagerTelemetry::ShowAsStandalone::StartActivity(
    &activity,
    viewId,
    anchorViewId,
    preferences->m_focusNote,
    preferences->m_userSpecified);
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  v9 = ViewInfo;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1319u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( v9 )
  {
    v10 = NotesManager::_StashPendingShowAsStandalone(this, viewId, anchorViewId, preferences);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4892;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_12;
    }
    v13 = 1;
  }
  else
  {
    v10 = NotesManager::_ShowAsStandalone(this, viewInfoPtr._Ptr, anchorViewId, preferences);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4896;
      goto LABEL_9;
    }
    v13 = 0;
  }
  NotesManagerTelemetry::ShowAsStandalone::Stop(&activity, v13);
  v11 = 0;
LABEL_12:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone(&activity);
  return v11;
}
