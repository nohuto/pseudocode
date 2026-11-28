/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C00947F0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001EF90 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C008BC84 (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C0114BDC (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  if ( *(_QWORD *)(a2 + 8) != *(_QWORD *)(a3 + 8) )
    return 0;
  return *(_QWORD *)a2 == *(_QWORD *)a3;
}
