/*
 * XREFs of ?OnClose@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAXXZ @ 0x180252BF0
 * Callers:
 *     ??1?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAA@XZ @ 0x18024C8B0 (--1-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1-c_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

void __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::OnClose(
        AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&c_gammaFlashAsyncOperationName> *this)
{
  void *ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference; // rcx
  void *v3; // rcx
  void *m_hThreadReady; // rcx
  void *m_hThreadExit; // rcx
  void *m_hCompletionThreadReady; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, (_RTL_SRWLOCK *)&this->m_hCompletionThreadExit);
  ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference = this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference;
  if ( ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference )
  {
    CloseHandle(ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference);
    this->refCount_.refCount = 0LL;
  }
  v3 = *(void **)&this->m_hrThreadInit;
  if ( v3 )
  {
    CloseHandle(v3);
    *(_QWORD *)&this->m_hrThreadInit = 0LL;
  }
  m_hThreadReady = this->m_hThreadReady;
  if ( m_hThreadReady )
  {
    CloseHandle(m_hThreadReady);
    this->m_hThreadReady = 0LL;
  }
  m_hThreadExit = this->m_hThreadExit;
  if ( m_hThreadExit )
  {
    CloseHandle(m_hThreadExit);
    this->m_hThreadExit = 0LL;
  }
  m_hCompletionThreadReady = this->m_hCompletionThreadReady;
  if ( m_hCompletionThreadReady )
  {
    CloseHandle(m_hCompletionThreadReady);
    this->m_hCompletionThreadReady = 0LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
}
