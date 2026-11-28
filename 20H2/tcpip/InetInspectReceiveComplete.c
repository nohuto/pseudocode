/*
 * XREFs of InetInspectReceiveComplete @ 0x1C00F0F50
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 */

__int64 __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2);
}
