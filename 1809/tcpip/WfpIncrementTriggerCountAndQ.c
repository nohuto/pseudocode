/*
 * XREFs of WfpIncrementTriggerCountAndQ @ 0x1C0165624
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0046140 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0046B50 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0046C10 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0165900 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C0167C00 (WfpVpnNrptTriggerHandlerThread.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpIncrementTriggerCountAndQ(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  _QWORD *v7; // r8
  __int64 v8; // r8
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v10);
  v6 = globalTriggerCount++;
  if ( !v6 || !vpnConnected )
  {
    v3 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v11);
    if ( v3 )
      goto LABEL_10;
    v7 = v11;
    *v11 = 0LL;
    v7[1] = 0LL;
    *((_DWORD *)v7 + 2) = *a2 == 7;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v8);
    else
      WfpPoolFree((void **)&v11);
  }
  a2[8] = globalTriggerCount;
  FwppLogVpnEvent(a2);
LABEL_10:
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v10);
  if ( v3 )
    WfpReportError(v3, (int)"WfpIncrementTriggerCountAndQ");
  return v3;
}
