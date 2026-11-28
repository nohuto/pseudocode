/*
 * XREFs of MprLogonNotify @ 0x14005761C
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     MprBindServer @ 0x140057280 (MprBindServer.c)
 *     NoNeedToNotify @ 0x1400577DC (NoNeedToNotify.c)
 */

__int64 __fastcall MprLogonNotify(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int Pointer; // ebx
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+20h] BYREF

  Binding = 0LL;
  if ( (unsigned int)NoNeedToNotify(1LL) )
    return 0LL;
  result = MprBindServer(&Binding);
  if ( !(_DWORD)result )
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding, a1, *a2, a3).Pointer;
    RpcBindingUnbind(Binding);
    RpcBindingFree((RPC_BINDING_HANDLE *)Binding);
    return Pointer;
  }
  return result;
}
