/*
 * XREFs of WfpVpnNrptTriggerHandlerThread @ 0x1C0134210
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0131A24 (WfpIncrementTriggerCountAndQ.c)
 */

void __fastcall WfpVpnNrptTriggerHandlerThread(char *StartContext)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r8
  bool v5; // zf
  char v6; // al
  _DWORD v7[18]; // [rsp+30h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+88h] [rbp+10h] BYREF

  memset(v7, 0, 0x40uLL);
  v9 = 0LL;
  while ( 1 )
  {
    KeWaitForSingleObject(*((PVOID *)StartContext + 4), Executive, 0, 0, 0LL);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
    if ( StartContext[24] )
      break;
    nrptLookupTimestamp = MEMORY[0xFFFFF78000000008];
    if ( nrptRefCount )
    {
      if ( !vpnConnected && !WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v9) )
      {
        v3 = v9;
        *v9 = 0LL;
        v3[1] = 0LL;
        *((_DWORD *)v3 + 2) = 1;
        if ( RoReferenceEx(&workItemRef) )
          NetioInsertWorkQueue(&appTriggerWorkQueue, v4);
        else
          WfpPoolFree((void **)&v9);
      }
    }
    else
    {
      nrptRefCount = 1;
      v7[0] = 7;
      WfpIncrementTriggerCountAndQ(v2, v7, 1);
    }
    v5 = StartContext[176] == 0;
    v6 = StartContext[209];
    StartContext[209] = 0;
    if ( v5 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)StartContext + 45) )
      {
        KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
        StartContext[176] = 1;
      }
    }
    else if ( v6 )
    {
      KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
}
