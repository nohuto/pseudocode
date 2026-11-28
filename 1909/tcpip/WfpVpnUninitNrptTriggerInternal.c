/*
 * XREFs of WfpVpnUninitNrptTriggerInternal @ 0x1C01697A4
 * Callers:
 *     WfpVpnInitNrptTriggers @ 0x1C0168C58 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C01698EC (WfpVpnUninitNrptTriggers.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C0169568 (WfpVpnResetNrptTriggerInternal.c)
 *     WfpVpnStopNrptEventThread @ 0x1C0169724 (WfpVpnStopNrptEventThread.c)
 */

void __fastcall WfpVpnUninitNrptTriggerInternal(char a1, __int64 a2, void *a3)
{
  char v6; // bp
  char *v7; // rdi
  struct _LOCK_STATE_EX v8; // [rsp+58h] [rbp+10h] BYREF
  char *v9; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v6 = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( !a2 )
  {
    a3 = (void *)nrpEventThreadHandle;
    nrpEventThreadHandle = 0LL;
    a2 = nrptTriggerContext;
    nrptTriggerContext = 0LL;
  }
  v9 = (char *)a2;
  if ( a2 )
  {
    *(_BYTE *)(a2 + 24) = 1;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 180));
    v7 = v9;
    v9[208] = 0;
    if ( v7[176] )
    {
      if ( KeCancelTimer((PKTIMER)(v7 + 48)) )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 180), 0xFFFFFFFE);
        v7[176] = 0;
        v7 = v9;
      }
      else
      {
        v6 = 1;
      }
    }
    if ( !a1 )
      WfpVpnResetNrptTriggerInternal((__int64)v7);
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
    if ( v6 )
      KeWaitForSingleObject(v7 + 184, Executive, 0, 0, 0LL);
    if ( a3 )
      WfpVpnStopNrptEventThread(a3, (__int64)v7);
    WfpPoolFree((void **)&v9);
  }
  else
  {
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  }
}
