/*
 * XREFs of I_WMsgkSendMessage @ 0x140062C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v7; // edx
  RPC_STATUS result; // eax
  unsigned int v9[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v7 = 1818;
    return RpcAsyncAbortCall(pAsync, v7);
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_140091EC8)(
             a3,
             a4,
             pAsync,
             v9);
  if ( result )
  {
    v7 = v9[0];
    if ( !v9[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v7);
  }
  return result;
}
