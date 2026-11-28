/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801F3044
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F27A0 (-Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F3030 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801F17D4 (DragViewEventSource--_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___.c)
 *     _lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator() @ 0x1801F23C4 (_lambda_dc447429de0423c7f3c3dcce435d3ea9_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F3450 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F398C (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
DragViewEventSource::OperationType __fastcall DragViewEventSource::DropWorker(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        bool canceled)
{
  DragViewEventSource::OperationType result; // eax
  DragViewEventSource *v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned int dwFeedback; // [rsp+20h] [rbp-49h] BYREF
  IDragDropArgsPriv *v11; // [rsp+28h] [rbp-41h] BYREF
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h]
  int isScreenCoordinates; // [rsp+50h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  wil::details::lambda_call<<lambda_dc447429de0423c7f3c3dcce435d3ea9> > fnSignal; // [rsp+68h] [rbp-1h] BYREF
  _GUID operationId; // [rsp+90h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  bool v20; // [rsp+E0h] [rbp+77h] BYREF

  v20 = canceled;
  v16 = -2LL;
  v11 = pDragDropArgs;
  result = DragViewEventSource::GetOperationType(this, pDragDropArgs);
  if ( result )
  {
    v6 = DragViewEventSource::_GetOperationId(v5, v11, &operationId);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x222u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
      return v7;
    }
    dwFeedback = 0;
    *(_QWORD *)&v12 = this;
    *((_QWORD *)&v12 + 1) = &operationId;
    *(_QWORD *)&v13 = &v11;
    *((_QWORD *)&v13 + 1) = &dwFeedback;
    *(_OWORD *)&fnSignal.m_lambda.__this = v12;
    *(_OWORD *)&fnSignal.m_lambda.pDragDropArgs = v13;
    fnSignal.m_call = 1;
    v8 = v11->GetPosition(v11, &point, &isScreenCoordinates);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *(_QWORD *)&v12 = &v20;
      *((_QWORD *)&v12 + 1) = &operationId;
      *(_QWORD *)&v13 = &point;
      v8 = DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(
             (const DragViewEventSource::DropWorker::__l2::<lambda_b7c586b72216cef9cd0c7042bee5ac8a> *)this,
             (__int64)&v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        dwFeedback = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 580;
    }
    else
    {
      v9 = 566;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v8);
LABEL_10:
    fnSignal.m_call = 0;
    lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()((_RTL_SRWLOCK **)&fnSignal);
    return v7;
  }
  return result;
}
