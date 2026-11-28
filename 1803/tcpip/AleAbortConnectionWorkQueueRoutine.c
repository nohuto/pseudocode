/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C0127F00
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C0129568 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C012964C (AleTerminateTcpConnection.c)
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
