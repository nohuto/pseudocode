/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x1C0187BB4
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0187820 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C01842D4 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0184544 (IPSecSearchItomInterfaceOnLuid.c)
 */

void __fastcall IPSecResumeOffloadOnInterface(__int64 *a1)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+58h] [rbp+18h] BYREF
  volatile signed __int32 *v9; // [rsp+60h] [rbp+20h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
  v2 = (volatile signed __int32 *)IPSecSearchItomInterfaceOnLuid(a1);
  v9 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement(v2 + 6);
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4 + 2, &LockHandle);
    v5 = v9;
    *((_DWORD *)v9 + 27) = gIPSecIfdbEpoch;
    *((_DWORD *)v5 + 28) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IPSecDeRefItomIf(v6, (PVOID *)&v9);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v8);
  }
}
