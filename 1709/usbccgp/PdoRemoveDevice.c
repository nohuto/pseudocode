/*
 * XREFs of PdoRemoveDevice @ 0x1C0027E1C
 * Callers:
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 * Callees:
 *     SetPdoIdle @ 0x1C000236C (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C000AA70 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000AC10 (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012268 (CompletePdoWaitWakeIrp.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  WPP_RECORDER_SF_q(
    PeekContext[49],
    4,
    2,
    40,
    (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
    PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  CompleteFunctionIdleIrp((char *)PeekContext, -1073741536);
  CompletePdoWaitWakeIrp((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1362) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, (__int64)PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
