/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___ @ 0x1801D91F8 (DragViewEventSource--_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801DAD80 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801DB364 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragLeave(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 result; // rax
  DragViewEventSource *v4; // rcx
  int OperationId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // [rsp+28h] [rbp-19h] BYREF
  struct IDragDropArgsPriv *v9; // [rsp+30h] [rbp-11h] BYREF
  __int128 v10; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+58h] [rbp+17h]
  __int128 v14; // [rsp+60h] [rbp+1Fh]
  char v15; // [rsp+70h] [rbp+2Fh]
  struct _GUID v16; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v13 = -2LL;
  v9 = a2;
  v2 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( (_DWORD)result )
  {
    v8 = 0;
    *(_QWORD *)&v10 = &v9;
    *((_QWORD *)&v10 + 1) = &v8;
    v14 = v10;
    v15 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v4, v9, &v16);
    v6 = OperationId;
    if ( OperationId >= 0 )
    {
      OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                      v9,
                      v12,
                      v11);
      v6 = OperationId;
      if ( OperationId >= 0 )
      {
        *(_QWORD *)&v10 = &v16;
        *((_QWORD *)&v10 + 1) = v12;
        OperationId = DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___(v2, (__int64)&v10);
        v6 = OperationId;
        if ( OperationId >= 0 )
        {
          v6 = 0;
          goto LABEL_10;
        }
        v7 = 525LL;
      }
      else
      {
        v7 = 519LL;
      }
    }
    else
    {
      v7 = 514LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)OperationId);
LABEL_10:
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v8);
    return v6;
  }
  return result;
}
