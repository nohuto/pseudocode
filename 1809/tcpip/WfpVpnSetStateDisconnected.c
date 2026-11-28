/*
 * XREFs of WfpVpnSetStateDisconnected @ 0x1C0167F5C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009A180 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpVpnSetStateDisconnected(_QWORD *a1, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  _QWORD *v6; // r8
  __int64 v7; // r8
  _DWORD v9[16]; // [rsp+20h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0LL;
  memset(v9, 0, sizeof(v9));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v10);
  vpnConnected = 0;
  if ( globalTriggerCount )
  {
    if ( a2 )
    {
      v5 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v11);
      v2 = v5;
      if ( !v5 )
      {
        v6 = v11;
        *v11 = 0LL;
        v6[1] = 0LL;
        *((_DWORD *)v6 + 2) = 0;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue(&appTriggerWorkQueue, v7);
          v9[8] = globalTriggerCount;
          v9[0] = 11;
          FwppLogVpnEvent(v9);
        }
        else
        {
          WfpPoolFree((void **)&v11);
        }
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v10);
  return v2;
}
