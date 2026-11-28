/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017DC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_cadeea8d42daad5832d54d676f405983___ @ 0x18017C270 (DragViewEventSource--_CallHandler__lambda_cadeea8d42daad5832d54d676f405983___.c)
 *     _lambda_a5890917a4558fe334538843818cc6db_::operator() @ 0x18017C944 (_lambda_a5890917a4558fe334538843818cc6db_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18017E9C0 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Drop(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  RTL_SRWLOCK *v3; // rsi
  __int64 result; // rax
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  char v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  char v12; // [rsp+28h] [rbp-49h] BYREF
  int v13; // [rsp+2Ch] [rbp-45h] BYREF
  struct IDragDropArgsPriv *v14; // [rsp+30h] [rbp-41h] BYREF
  __int128 v15; // [rsp+38h] [rbp-39h] BYREF
  __int128 v16; // [rsp+48h] [rbp-29h]
  _BYTE v17[8]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v19; // [rsp+68h] [rbp-9h]
  _OWORD v20[2]; // [rsp+70h] [rbp-1h] BYREF
  char v21; // [rsp+90h] [rbp+1Fh]
  struct _GUID v22; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19 = -2LL;
  v14 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( (_DWORD)result )
  {
    OperationId = DragViewEventSource::_GetOperationId(v5, v14, &v22);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        532LL,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v13 = 0;
    *(_QWORD *)&v15 = v3;
    *((_QWORD *)&v15 + 1) = &v22;
    *(_QWORD *)&v16 = &v14;
    *((_QWORD *)&v16 + 1) = &v13;
    v20[0] = v15;
    v20[1] = v16;
    v8 = 1;
    v21 = 1;
    v9 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v14 + 24LL))(
           v14,
           v18,
           v17);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v11 = *(_QWORD *)&v22.Data1 - *((_QWORD *)this + 10);
      if ( *(_QWORD *)&v22.Data1 == *((_QWORD *)this + 10) )
        v11 = *(_QWORD *)v22.Data4 - *((_QWORD *)this + 11);
      if ( v11 || !*((_BYTE *)this + 96) || (unsigned int)DragViewEventSource::GetOperationType(v3) == 2 )
        v8 = 0;
      v12 = v8;
      *(_QWORD *)&v15 = &v12;
      *((_QWORD *)&v15 + 1) = &v22;
      *(_QWORD *)&v16 = v18;
      v9 = DragViewEventSource::_CallHandler__lambda_cadeea8d42daad5832d54d676f405983___(v3, (__int64)&v15);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v15 = 0uLL;
        *((_OWORD *)this + 5) = 0uLL;
        *((_BYTE *)this + 96) = 0;
        v13 = 2;
        v7 = 0;
        goto LABEL_16;
      }
      v10 = 572LL;
    }
    else
    {
      v10 = 552LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v9);
LABEL_16:
    v21 = 0;
    lambda_a5890917a4558fe334538843818cc6db_::operator()((RTL_SRWLOCK **)v20);
    return v7;
  }
  return result;
}
