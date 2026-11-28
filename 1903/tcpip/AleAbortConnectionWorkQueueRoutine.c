/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C015CC40
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C015E608 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C015E744 (AleTerminateTcpConnection.c)
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  __int16 v2; // [rsp+28h] [rbp-10h]
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_WORD *)(a1 - 8);
  v3 = (void *)(a1 - 48);
  AleTerminateTcpConnection(
    *(unsigned __int16 *)(a1 - 48),
    *(_QWORD *)(a1 - 48 + 8),
    *(unsigned __int16 *)(a1 - 48 + 16),
    a1 - 48 + 20,
    *(_DWORD *)(a1 - 48 + 36),
    v2);
  return WfpPoolFree(&v3);
}
