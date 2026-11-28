/*
 * XREFs of I_WMsgSendMessage @ 0x140062990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  unsigned int v8; // edx
  RPC_STATUS result; // eax
  __int64 (__fastcall *v10)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *); // rax
  unsigned int v11[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(pAsync, v8);
  }
  v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_140091EE8;
  if ( (a5 & 1) == 0 )
    v10 = (__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_140091EC0;
  result = v10(a3, a4, pAsync, v11);
  if ( result )
  {
    v8 = v11[0];
    if ( !v11[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v8);
  }
  return result;
}
