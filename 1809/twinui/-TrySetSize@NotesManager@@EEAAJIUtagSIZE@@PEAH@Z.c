/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802D8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C09A0 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x1802C99E4 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802CE57C (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DC478 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802E2CD8 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802E3128 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, unsigned int a2, struct tagSIZE a3, int *a4)
{
  int ViewInfo; // eax
  int v8; // ebx
  NotesManager *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct tagSIZE v14; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v16 = -2LL;
  v14 = a3;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"TrySetSize");
  v17[0] = &NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity((NotesManagerTelemetry::TrySetSize *)v17, a2, v14);
  *a4 = 0;
  *(_OWORD *)v15 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 136, a2, v15);
  v8 = ViewInfo;
  v9 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x941,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( v8 )
  {
    v10 = NotesManager::_StashPendingTrySetSize((NotesManager *)((char *)this - 136), a2, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2372LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_10;
    }
  }
  else
  {
    v10 = NotesManager::_TrySetSize(v9, v15[0], &v14, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2376LL;
      goto LABEL_8;
    }
  }
  NotesManagerTelemetry::TrySetSize::Stop((NotesManagerTelemetry::TrySetSize *)v17, *a4);
  v11 = 0;
LABEL_10:
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  NotesManagerTelemetry::TrySetSize::~TrySetSize((NotesManagerTelemetry::TrySetSize *)v17);
  return v11;
}
