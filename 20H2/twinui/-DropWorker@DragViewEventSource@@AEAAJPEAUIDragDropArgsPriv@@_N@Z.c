/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801D6564
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801D5CC0 (-Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801D6550 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801D4DDC (DragViewEventSource--_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___.c)
 *     _lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator() @ 0x1801D5780 (_lambda_dc447429de0423c7f3c3dcce435d3ea9_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801D69A4 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801D6F24 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DropWorker(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2, char a3)
{
  __int64 result; // rax
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-39h] BYREF
  struct IDragDropArgsPriv *v11; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-21h] BYREF
  RTL_SRWLOCK *v14[4]; // [rsp+40h] [rbp-19h] BYREF
  char v15; // [rsp+60h] [rbp+7h]
  _QWORD v16[4]; // [rsp+68h] [rbp+Fh] BYREF
  struct _GUID v17; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v19; // [rsp+D0h] [rbp+77h] BYREF

  v19 = a3;
  v16[3] = -2LL;
  v11 = a2;
  result = DragViewEventSource::GetOperationType(this);
  if ( (_DWORD)result )
  {
    OperationId = DragViewEventSource::_GetOperationId(v5, v11, &v17);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v10 = 0;
    v14[0] = this;
    v14[1] = (RTL_SRWLOCK *)&v17;
    v14[2] = (RTL_SRWLOCK *)&v11;
    v14[3] = (RTL_SRWLOCK *)&v10;
    v15 = 1;
    v8 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
           v11,
           v13,
           v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v16[0] = &v19;
      v16[1] = &v17;
      v16[2] = v13;
      v8 = DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(this, (__int64)v16);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 580LL;
    }
    else
    {
      v9 = 566LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    v15 = 0;
    lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()(v14);
    return v7;
  }
  return result;
}
