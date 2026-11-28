/*
 * XREFs of I_WMsgSendMessage @ 0x14002E110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 (__fastcall *v8)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *); // rax
  RPC_STATUS result; // eax
  unsigned int v10; // edx
  unsigned int v11[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v10 = 1818;
    return RpcAsyncAbortCall(pAsync, v10);
  }
  v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400C7620;
  if ( (a5 & 1) == 0 )
    v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400C75F0;
  result = v8(a3, a4, pAsync, v11);
  if ( result )
  {
    v10 = v11[0];
    if ( !v11[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v10);
  }
  return result;
}
