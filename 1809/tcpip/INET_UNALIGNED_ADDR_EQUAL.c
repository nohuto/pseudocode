/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C00A912C (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C00BF1FC (TcpMatchControlReceive.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
