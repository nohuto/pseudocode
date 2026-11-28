/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x18025E5B0 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18025E5E0 (-ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x180257E30 (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x180260CEC (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x180265C78 (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180274828 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x18027980C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x18027AD88 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        RTL_SRWLOCK *this,
        unsigned int a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int ViewInfo; // eax
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  char v13; // dl
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v16; // [rsp+40h] [rbp-188h]
  _QWORD v17[40]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v16 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"ShowAsStandalone");
  v17[0] = &NotesManagerTelemetry::ShowAsStandalone::`vftable';
  NotesManagerTelemetry::ShowAsStandalone::StartActivity(
    (NotesManagerTelemetry::ShowAsStandalone *)v17,
    a2,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  *(_OWORD *)v15 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v15);
  v9 = ViewInfo;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4889LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( v9 )
  {
    v10 = NotesManager::_StashPendingShowAsStandalone((NotesManager *)this, a2, a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4892LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_12;
    }
    v13 = 1;
  }
  else
  {
    v10 = NotesManager::_ShowAsStandalone((NotesManager *)this, v15[0], a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4896LL;
      goto LABEL_9;
    }
    v13 = 0;
  }
  NotesManagerTelemetry::ShowAsStandalone::Stop((NotesManagerTelemetry::ShowAsStandalone *)v17, v13);
  v11 = 0;
LABEL_12:
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone((NotesManagerTelemetry::ShowAsStandalone *)v17);
  return v11;
}
