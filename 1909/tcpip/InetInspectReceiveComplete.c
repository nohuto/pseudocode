/*
 * XREFs of InetInspectReceiveComplete @ 0x1C0132F30
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 */

__int64 __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2);
}
