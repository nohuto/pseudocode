/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C01672D0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C0167DB4 (WfpVpnQueueDisconnectWorkItem.c)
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
  byte_1C020AAB1 = 0;
  if ( !byte_1C020AAB0 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C020AAB8 < -stru_1C020AB98.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C02088C0) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C020AB98.QuadPart + v4), &::Dpc);
        byte_1C020AAB1 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C02088C0, 0xFFFFFFFE);
}
