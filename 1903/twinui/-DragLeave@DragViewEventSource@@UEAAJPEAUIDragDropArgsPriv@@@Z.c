/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F2DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___ @ 0x1801F1718 (DragViewEventSource--_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F3450 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F398C (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
DragViewEventSource::OperationType __fastcall DragViewEventSource::DragLeave(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs)
{
  const DragViewEventSource::DragLeave::__l21::<lambda_a08b97c27e8744eb1f64563614051f29> *p_sourceLock; // rdi
  DragViewEventSource::OperationType result; // eax
  DragViewEventSource *v4; // rcx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // [rsp+28h] [rbp-19h] BYREF
  IDragDropArgsPriv *v9; // [rsp+30h] [rbp-11h] BYREF
  __int128 v10; // [rsp+38h] [rbp-9h] BYREF
  tagPOINT point; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp+Fh] BYREF
  wil::details::lambda_call<<lambda_d8e226aeb577a89e6e57997e8929348f> > fnSignal; // [rsp+58h] [rbp+17h]
  _GUID operationId; // [rsp+70h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  fnSignal.m_lambda.pDragDropArgs = (IDragDropArgsPriv **)-2LL;
  v9 = pDragDropArgs;
  p_sourceLock = (const DragViewEventSource::DragLeave::__l21::<lambda_a08b97c27e8744eb1f64563614051f29> *)&this[-1]._sourceLock;
  result = DragViewEventSource::GetOperationType((DragViewEventSource *)((char *)this - 8), pDragDropArgs);
  if ( result )
  {
    v8 = 0;
    *(_QWORD *)&v10 = &v9;
    *((_QWORD *)&v10 + 1) = &v8;
    *(_OWORD *)&fnSignal.m_lambda.dwFeedback = v10;
    LOBYTE(operationId.Data1) = 1;
    v5 = DragViewEventSource::_GetOperationId(v4, v9, (_GUID *)operationId.Data4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = v9->GetPosition(v9, (tagPOINT *)v12, (int *)&point);
      v6 = v5;
      if ( v5 >= 0 )
      {
        *(_QWORD *)&v10 = operationId.Data4;
        *((_QWORD *)&v10 + 1) = v12;
        v5 = DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___(p_sourceLock, (__int64)&v10);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v6 = 0;
          goto LABEL_10;
        }
        v7 = 521;
      }
      else
      {
        v7 = 515;
      }
    }
    else
    {
      v7 = 510;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_10:
    v9->SetFeedbackAndSignalCallCompletion(v9, v8);
    return v6;
  }
  return result;
}
