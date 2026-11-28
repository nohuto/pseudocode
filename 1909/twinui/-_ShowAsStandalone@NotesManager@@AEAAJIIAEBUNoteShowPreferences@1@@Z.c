/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180300FE8
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1802E3AE0 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x1802E3B20 (-ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD56C (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x1802E68CC (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802EBC60 (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB9A4 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180300AB4 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180302010 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char v11; // dl
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v14; // [rsp+40h] [rbp-188h]
  _QWORD v15[40]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v14 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"ShowAsStandalone");
  v15[0] = &NotesManagerTelemetry::ShowAsStandalone::`vftable';
  NotesManagerTelemetry::ShowAsStandalone::StartActivity(
    (NotesManagerTelemetry::ShowAsStandalone *)v15,
    a2,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  *(_OWORD *)v13 = 0LL;
  if ( (unsigned int)NotesManager::_GetViewInfo((RTL_SRWLOCK *)this, a2, (__int64 *)v13) )
  {
    v8 = NotesManager::_StashPendingShowAsStandalone(this, a2, a3, a4);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 5296LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_10;
    }
    v11 = 1;
  }
  else
  {
    v8 = NotesManager::_ShowAsStandalone(this, v13[0], a3, a4);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 5300LL;
      goto LABEL_7;
    }
    v11 = 0;
  }
  NotesManagerTelemetry::ShowAsStandalone::Stop((NotesManagerTelemetry::ShowAsStandalone *)v15, v11);
  v9 = 0;
LABEL_10:
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone((NotesManagerTelemetry::ShowAsStandalone *)v15);
  return v9;
}
