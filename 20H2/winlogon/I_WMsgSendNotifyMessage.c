/*
 * XREFs of I_WMsgSendNotifyMessage @ 0x140037F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendNotifyMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  __int64 (__fastcall *v9)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *); // rax
  RPC_STATUS result; // eax
  unsigned int v11; // edx
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v11 = 1818;
    return RpcAsyncAbortCall(pAsync, v11);
  }
  v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *))qword_1400C7628;
  if ( (a6 & 1) == 0 )
    v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, unsigned int *))qword_1400C7618;
  result = v9(a3, a4, a5, pAsync, v12);
  if ( result )
  {
    v11 = v12[0];
    if ( !v12[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v11);
  }
  return result;
}
