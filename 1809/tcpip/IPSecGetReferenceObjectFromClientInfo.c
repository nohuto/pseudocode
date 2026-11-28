/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C019E7D0
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0246C94 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 272LL;
  if ( a2 )
    v2 = 288LL;
  return a1 + v2;
}
