/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C0133970
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C01343AC (WfpVpnQueueDisconnectWorkItem.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // r9
  struct _LOCK_STATE_EX v5[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v6[18]; // [rsp+30h] [rbp-48h] BYREF

  memset(v6, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v5);
  byte_1C01ECD39 = 0;
  if ( !byte_1C01ECD38 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C01ECD40 < -stru_1C01ED6F8.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C01ED780) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C01ED6F8.QuadPart + v4), &::Dpc);
        byte_1C01ECD39 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C01ED780, 0xFFFFFFFE);
}
