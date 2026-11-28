/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C0168E90
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C01699D8 (WfpVpnQueueDisconnectWorkItem.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  struct _LOCK_STATE_EX v6[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[18]; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)&v6[0].OldIrql = 0;
  v6[0].Flags = 0;
  memset(v7, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v6);
  byte_1C020E831 = 0;
  if ( !byte_1C020E830 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C020E838 < -stru_1C020E920.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C020C4D0) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C020E920.QuadPart + v5), &::Dpc);
        byte_1C020E831 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem(v4) )
    {
      v7[0] = 12;
      FwppLogVpnEvent(v7);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v6);
  _InterlockedExchangeAdd(&dword_1C020C4D0, 0xFFFFFFFE);
}
