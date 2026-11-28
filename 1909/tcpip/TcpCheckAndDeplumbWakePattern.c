/*
 * XREFs of TcpCheckAndDeplumbWakePattern @ 0x1C00919E0
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0091840 (TcpCloseListenerWorkQueueRoutine.c)
 * Callees:
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(int a1, int a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r9
  __int64 result; // rax

  if ( (*(_BYTE *)(a5 + 37) & 0x10) != 0 )
  {
    LODWORD(v6) = 0;
    if ( a3 )
      v6 = *(_QWORD *)(a3 + 8);
    result = InetWakeReleasePort(a4, a1, a2, v6, (__int64)TcpWakePortPool);
    *(_BYTE *)(a5 + 37) &= 0xCFu;
  }
  return result;
}
