/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x1C00A6794
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A6D40 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     IPSecDeRefItomIf @ 0x1C00A684C (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00A6EB8 (IPSecSearchItomInterfaceOnLuid.c)
 */

void __fastcall IPSecResumeOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+58h] [rbp+18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v9 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 16), &LockHandle);
    v5 = v9;
    *(_DWORD *)(v9 + 108) = gIPSecIfdbEpoch;
    *(_DWORD *)(v5 + 112) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IPSecDeRefItomIf(v6, &v9);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
  }
}
