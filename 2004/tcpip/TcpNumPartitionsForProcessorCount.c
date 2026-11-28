/*
 * XREFs of TcpNumPartitionsForProcessorCount @ 0x1C010D72C
 * Callers:
 *     TcpCurrentPartitionCount @ 0x1C00FD0E0 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x1C010EB10 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C010EFB0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNumPartitionsForProcessorCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = a1;
  if ( TcpipPowerSource && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    return 1LL;
  if ( v3 >= 0x40 )
    LOWORD(v3) = 64;
  return (unsigned __int16)v3;
}
