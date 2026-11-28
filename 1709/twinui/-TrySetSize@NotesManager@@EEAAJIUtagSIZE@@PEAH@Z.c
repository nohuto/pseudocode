/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18032ED70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x180317390 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x18031FD04 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1803246FC (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803322C8 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x180338A88 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, unsigned int viewId, tagSIZE size, int *pValue)
{
  HRESULT ViewInfo; // eax
  HRESULT v8; // ebx
  NotesManager *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  tagSIZE v14; // [rsp+20h] [rbp-E0h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  NotesManagerTelemetry::TrySetSize activity; // [rsp+40h] [rbp-C0h] BYREF
  NotesManager *retaddr; // [rsp+1B8h] [rbp+B8h]

  v16 = -2LL;
  v14 = size;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "TrySetSize",
    size.cx);
  activity.__vftable = (NotesManagerTelemetry::TrySetSize_vtbl *)NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity(&activity, viewId, v14);
  *pValue = 0;
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((NotesManager *)((char *)this - 152), viewId, &viewInfoPtr);
  v8 = ViewInfo;
  v9 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x939u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( v8 )
  {
    v10 = NotesManager::_StashPendingTrySetSize((NotesManager *)((char *)this - 152), viewId, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2364;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_10;
    }
  }
  else
  {
    v10 = NotesManager::_TrySetSize(v9, viewInfoPtr._Ptr, &v14, pValue);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2368;
      goto LABEL_8;
    }
  }
  NotesManagerTelemetry::TrySetSize::Stop(&activity, *pValue);
  v11 = 0;
LABEL_10:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::TrySetSize::~TrySetSize(&activity);
  return v11;
}
