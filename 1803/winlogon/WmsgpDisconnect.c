/*
 * XREFs of WmsgpDisconnect @ 0x14006BE94
 * Callers:
 *     WmsgSendMessage @ 0x14006BC70 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006BCC8 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall WmsgpDisconnect(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
      *Binding = 0LL;
  }
  return result;
}
