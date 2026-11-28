/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C00927FC
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpMatchControlReceive @ 0x1C00854CC (TcpMatchControlReceive.c)
 *     RawDeliverDatagrams @ 0x1C008A250 (RawDeliverDatagrams.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
