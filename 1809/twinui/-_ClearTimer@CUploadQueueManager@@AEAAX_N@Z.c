/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801A976C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801A86FC (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A895C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801AA680 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801A87BC (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, char a2)
{
  CRetryTimerRegistration *Ptr; // rdi
  NTSTATUS (__cdecl *v5)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, this + 24);
  Ptr = (CRetryTimerRegistration *)this[26].Ptr;
  this[26].Ptr = 0LL;
  LOBYTE(this[25].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( Ptr )
  {
    v5 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))Ptr;
    if ( a2 )
      RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    else
      RtlUnsubscribeWnfStateChangeNotification(v5);
    CRetryTimerRegistration::`scalar deleting destructor'(Ptr);
  }
}
