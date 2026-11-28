/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C002FFCC
 * Callers:
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     UdpDeliverDatagrams @ 0x1C002AEE0 (UdpDeliverDatagrams.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C002FEB8 (TcpFindAndReferenceTcbHelper.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C0092BD4 (RawDeliverDatagrams.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C01109C4 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110BB4 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0110D48 (TcpInsertSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C011181C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C011543C (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0177E38 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
