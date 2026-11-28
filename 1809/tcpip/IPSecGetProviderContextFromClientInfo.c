/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x1C019E7B4
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0246C94 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetProviderContextFromClientInfo(__int64 a1, int a2)
{
  if ( a2 )
    return *(_QWORD *)(a1 + 280);
  else
    return *(_QWORD *)(a1 + 264);
}
