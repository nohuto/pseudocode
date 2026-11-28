/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801C8F9C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801C7F4C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801C9E90 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801C800C (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_ClearTimer(CUploadQueueManager *this, bool fWaitForCallbacks)
{
  CRetryTimerRegistration *obj; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  int (__fastcall *pTimerCallbackSubscription)(_WNF_STATE_NAME, unsigned int, _WNF_TYPE_ID *, void *, const void *, unsigned int); // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTimerLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwTimerLock, &this->_srwTimerRegistration.SRWLock_);
  obj = this->_spTimerRegistration._obj;
  this->_spTimerRegistration._obj = 0LL;
  this->_fTimerScheduled = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTimerLock);
  if ( obj )
  {
    pTimerCallbackSubscription = (int (__fastcall *)(_WNF_STATE_NAME, unsigned int, _WNF_TYPE_ID *, void *, const void *, unsigned int))obj->_pTimerCallbackSubscription;
    if ( fWaitForCallbacks )
      RtlUnsubscribeWnfNotificationWaitForCompletion(pTimerCallbackSubscription, v5, v6);
    else
      RtlUnsubscribeWnfStateChangeNotification(pTimerCallbackSubscription);
    CRetryTimerRegistration::`scalar deleting destructor'(obj);
  }
}
