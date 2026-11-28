/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C0177B74
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0225D38 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 304LL;
  if ( a2 )
    v2 = 320LL;
  return a1 + v2;
}
