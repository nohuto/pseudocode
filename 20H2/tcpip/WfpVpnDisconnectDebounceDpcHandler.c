/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C013C660
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C013D1AC (WfpVpnQueueDisconnectWorkItem.c)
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
  byte_1C020BD61 = 0;
  if ( !byte_1C020BD60 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C020BD68 < -stru_1C020C6E8.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C020C770) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C020C6E8.QuadPart + v5), &::Dpc);
        byte_1C020BD61 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem(v4) )
    {
      v7[0] = 12;
      FwppLogVpnEvent(v7);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v6);
  _InterlockedExchangeAdd(&dword_1C020C770, 0xFFFFFFFE);
}
