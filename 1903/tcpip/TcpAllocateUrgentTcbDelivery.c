/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C0140DF8
 * Callers:
 *     TcpRequestReceive @ 0x1C005B880 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

PVOID __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  PVOID result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x44556354u);
  *(_QWORD *)(a1 + 496) = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_QWORD *)(*(_QWORD *)(a1 + 496) + 64LL) = *(_QWORD *)(a1 + 496) + 40LL;
    return *(PVOID *)(a1 + 496);
  }
  return result;
}
