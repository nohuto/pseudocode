/*
 * XREFs of TcpCheckAndDeplumbWakePattern @ 0x1C0111E4C
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(int a1, int a2, __int64 a3, __int16 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a7 + 37) & 0x20) != 0 )
  {
    RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(a4, 8));
    result = InetWakeDeplumbPattern(a1, a2, *(_QWORD *)(a3 + 8), a5, a6);
    *(_BYTE *)(a7 + 37) &= 0xCFu;
  }
  return result;
}
