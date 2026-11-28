/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801DA964
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801DA0C0 (-Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801DA950 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_257557d9e10c30c2be97cff8ee39a75f___ @ 0x1801D9064 (DragViewEventSource--_CallHandler__lambda_257557d9e10c30c2be97cff8ee39a75f___.c)
 *     _lambda_a2a669712971be8858a9a90961287f5f_::operator() @ 0x1801D9B04 (_lambda_a2a669712971be8858a9a90961287f5f_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801DAD80 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801DB364 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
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
  int v10; // [rsp+20h] [rbp-49h] BYREF
  struct IDragDropArgsPriv *v11; // [rsp+28h] [rbp-41h] BYREF
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h]
  _BYTE v14[8]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  _OWORD v17[2]; // [rsp+68h] [rbp-1h] BYREF
  char v18; // [rsp+88h] [rbp+1Fh]
  struct _GUID v19; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v21; // [rsp+E0h] [rbp+77h] BYREF

  v21 = a3;
  v16 = -2LL;
  v11 = a2;
  result = DragViewEventSource::GetOperationType(this);
  if ( (_DWORD)result )
  {
    OperationId = DragViewEventSource::_GetOperationId(v5, v11, &v19);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x226,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v10 = 0;
    *(_QWORD *)&v12 = this;
    *((_QWORD *)&v12 + 1) = &v19;
    *(_QWORD *)&v13 = &v11;
    *((_QWORD *)&v13 + 1) = &v10;
    v17[0] = v12;
    v17[1] = v13;
    v18 = 1;
    v8 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
           v11,
           v15,
           v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *(_QWORD *)&v12 = &v21;
      *((_QWORD *)&v12 + 1) = &v19;
      *(_QWORD *)&v13 = v15;
      v8 = DragViewEventSource::_CallHandler__lambda_257557d9e10c30c2be97cff8ee39a75f___(this, (__int64)&v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 584LL;
    }
    else
    {
      v9 = 570LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    v18 = 0;
    lambda_a2a669712971be8858a9a90961287f5f_::operator()((RTL_SRWLOCK **)v17);
    return v7;
  }
  return result;
}
