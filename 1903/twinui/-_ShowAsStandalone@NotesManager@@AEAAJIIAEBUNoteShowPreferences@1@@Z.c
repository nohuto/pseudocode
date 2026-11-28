/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180301F88
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1802E4A80 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x1802E4AC0 (-ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE55C (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x1802E786C (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802ECC00 (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180302FB0 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  bool v11; // dl
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+30h] [rbp-198h] BYREF
  __int64 v14; // [rsp+40h] [rbp-188h]
  NotesManagerTelemetry::ShowAsStandalone activity; // [rsp+50h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  v14 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
  if ( (unsigned int)NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr) )
  {
    v8 = NotesManager::_StashPendingShowAsStandalone(this, viewId, anchorViewId, preferences);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 5296;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
      goto LABEL_10;
    }
    v11 = 1;
  }
  else
  {
    v8 = NotesManager::_ShowAsStandalone(this, viewInfoPtr._Ptr, anchorViewId, preferences);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 5300;
      goto LABEL_7;
    }
    v11 = 0;
  }
  NotesManagerTelemetry::ShowAsStandalone::Stop(&activity, v11);
  v9 = 0;
LABEL_10:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone(&activity);
  return v9;
}
