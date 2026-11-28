/*
 * XREFs of UdpCheckAndDeplumbWakePattern @ 0x1C0114CD0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 * Callees:
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 */

__int64 __fastcall UdpCheckAndDeplumbWakePattern(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
    result = InetWakeDeplumbPattern(
               *(_QWORD *)(a1 + 32),
               *(_QWORD *)(a1 + 104),
               *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
               *(_DWORD *)(a1 + 316),
               *(_DWORD *)(a1 + 320));
    *(_DWORD *)(a1 + 316) = 0;
    *(_DWORD *)(a1 + 320) = 0;
    *(_DWORD *)(a1 + 20) &= ~0x20000u;
  }
  return result;
}
