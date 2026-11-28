/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802F91F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE6E8 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x1802E8210 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802ED57C (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x180303300 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180303750 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, unsigned int viewId, tagSIZE size, int *pValue)
{
  NotesManager *v8; // r14
  HRESULT ViewInfo; // eax
  HRESULT v10; // ebx
  NotesManager *v11; // rcx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  tagSIZE v15; // [rsp+20h] [rbp-E0h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  NotesManagerTelemetry::TrySetSize activity; // [rsp+40h] [rbp-C0h] BYREF
  NotesManager *retaddr; // [rsp+1B8h] [rbp+B8h]

  v17 = -2LL;
  v15 = size;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "TrySetSize",
    size.cx);
  activity.__vftable = (NotesManagerTelemetry::TrySetSize_vtbl *)NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity(&activity, viewId, v15);
  *pValue = 0;
  viewInfoPtr = 0LL;
  v8 = (NotesManager *)((char *)this - 136);
  ViewInfo = NotesManager::_GetViewInfo((NotesManager *)((char *)this - 136), viewId, &viewInfoPtr);
  v10 = ViewInfo;
  v11 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x9F9u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( !v10 )
  {
    v12 = NotesManager::_TrySetSize(v11, viewInfoPtr._Ptr, &v15, pValue);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2560;
      goto LABEL_10;
    }
LABEL_11:
    NotesManagerTelemetry::TrySetSize::Stop(&activity, *pValue);
    v13 = 0;
    goto LABEL_12;
  }
  v12 = NotesManager::_StashPendingTrySetSize(v8, viewId, &v15);
  v13 = v12;
  if ( v12 >= 0 )
    goto LABEL_11;
  v14 = 2556;
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
LABEL_12:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::TrySetSize::~TrySetSize(&activity);
  return v13;
}
