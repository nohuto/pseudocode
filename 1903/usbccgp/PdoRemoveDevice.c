/*
 * XREFs of PdoRemoveDevice @ 0x1C002B06C
 * Callers:
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1C0002978 (CompletePdoWaitWakeIrp.c)
 *     SetPdoIdle @ 0x1C0002CD8 (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C000CE08 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D018 (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000ED50 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      PeekContext[49],
      4,
      2,
      40,
      (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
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
