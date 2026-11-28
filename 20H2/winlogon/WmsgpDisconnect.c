/*
 * XREFs of WmsgpDisconnect @ 0x140095A5C
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140083AA4 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009578C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x140095804 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140095864 (WmsgSendReconnectionUpdateMessage.c)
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
