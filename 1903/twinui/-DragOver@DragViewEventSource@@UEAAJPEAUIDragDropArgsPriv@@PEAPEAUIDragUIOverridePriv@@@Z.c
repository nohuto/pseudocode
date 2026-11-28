/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F2EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F126C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___ @ 0x1801F1414 (DragViewEventSource--_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F3450 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F398C (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
DragViewEventSource::OperationType __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  const DragViewEventSource::DragOver::__l21::<lambda_20fdc397a1b4afe83fb17907de0f24f3> *p_sourceLock; // rsi
  DragViewEventSource::OperationType result; // eax
  DragViewEventSource *v6; // rcx
  HRESULT v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+28h] [rbp-29h] BYREF
  IDragDropArgsPriv *v12; // [rsp+30h] [rbp-21h] BYREF
  __int128 v13; // [rsp+38h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-1h] BYREF
  wil::details::lambda_call<<lambda_e6cb275440c59565c9c3777978997897> > fnSignal; // [rsp+58h] [rbp+7h]
  _GUID operationId; // [rsp+70h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  fnSignal.m_lambda.pDragDropArgs = (IDragDropArgsPriv **)-2LL;
  v12 = pDragDropArgs;
  *ppDragUIVisual = 0LL;
  p_sourceLock = (const DragViewEventSource::DragOver::__l21::<lambda_20fdc397a1b4afe83fb17907de0f24f3> *)&this[-1]._sourceLock;
  result = DragViewEventSource::GetOperationType((DragViewEventSource *)((char *)this - 8), pDragDropArgs);
  if ( result )
  {
    v11 = 0;
    *(_QWORD *)&v13 = &v12;
    *((_QWORD *)&v13 + 1) = &v11;
    *(_OWORD *)&fnSignal.m_lambda.dwFeedback = v13;
    LOBYTE(operationId.Data1) = 1;
    v7 = DragViewEventSource::_GetOperationId(v6, v12, (_GUID *)operationId.Data4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = v12->GetPosition(v12, (tagPOINT *)v15, (int *)&point);
      v8 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v13 = operationId.Data4;
        *((_QWORD *)&v13 + 1) = v15;
        v7 = DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___(p_sourceLock, (__int64)&v13);
        v8 = v7;
        if ( v7 >= 0 )
        {
          v7 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(ppDragUIVisual);
          v8 = v7;
          if ( v7 >= 0 )
          {
            v10 = 2LL;
            v11 = 2;
            v8 = 0;
            goto LABEL_12;
          }
          v9 = 487;
        }
        else
        {
          v9 = 484;
        }
      }
      else
      {
        v9 = 478;
      }
    }
    else
    {
      v9 = 473;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
    v10 = v11;
LABEL_12:
    v12->SetFeedbackAndSignalCallCompletion(v12, v10);
    return v8;
  }
  return result;
}
