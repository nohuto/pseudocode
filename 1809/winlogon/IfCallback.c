/*
 * XREFs of IfCallback @ 0x1400313B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall IfCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  _DWORD RpcCallAttributes[28]; // [rsp+20h] [rbp-88h] BYREF

  memset(RpcCallAttributes, 0, sizeof(RpcCallAttributes));
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 0;
  if ( RpcServerInqCallAttributesW(Context, RpcCallAttributes) )
    return 5LL;
  else
    return RpcCallAttributes[13] == 0 ? 5 : 0;
}
