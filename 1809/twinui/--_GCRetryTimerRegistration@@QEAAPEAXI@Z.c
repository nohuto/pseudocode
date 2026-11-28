/*
 * XREFs of ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801A87BC
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801A86FC (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801A976C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801AA258 (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CRetryTimerRegistration *__fastcall CRetryTimerRegistration::`scalar deleting destructor'(
        CRetryTimerRegistration *this)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem((char *)this + 56, 0LL);
  v3 = *(_OWORD *)((char *)this + 24);
  SebDeleteEvent(&v3, 0LL);
  v3 = *(_OWORD *)((char *)this + 40);
  SebDeleteEvent(&v3, 0LL);
  v3 = *(_OWORD *)((char *)this + 8);
  TbDeleteEvent(0LL, &v3);
  operator delete(this);
  return this;
}
