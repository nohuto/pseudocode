/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C0142310
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 392;
  if ( (*(_BYTE *)(a1 + 634) & 4) == 0 )
    return *(_QWORD *)(a1 + 496);
  return result;
}
