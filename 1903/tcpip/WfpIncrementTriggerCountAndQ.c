/*
 * XREFs of WfpIncrementTriggerCountAndQ @ 0x1C01670B0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0081A14 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00823B0 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0082440 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C0169830 (WfpVpnNrptTriggerHandlerThread.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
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
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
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
