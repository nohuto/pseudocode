/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C01403B8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 440;
  if ( (*(_BYTE *)(a1 + 682) & 4) == 0 )
    return *(_QWORD *)(a1 + 544);
  return result;
}
