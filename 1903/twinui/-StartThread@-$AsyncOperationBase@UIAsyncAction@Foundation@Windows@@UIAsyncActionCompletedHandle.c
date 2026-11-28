/*
 * XREFs of ?StartThread@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QEAAJP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z1@Z @ 0x1802562E4
 * Callers:
 *     ?OnStart@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAJXZ @ 0x180252DE0 (-OnStart@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::StartThread(
        AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&c_gammaFlashAsyncOperationName> *this,
        void (__fastcall *hThreadReady)(_TP_CALLBACK_INSTANCE *, void *, _TP_WORK *),
        void *pfnwk)
{
  _TP_WORK *ThreadpoolWork; // rdi
  _TP_POOL *Threadpool; // rsi
  unsigned int m_hrThreadInit; // ebx
  signed int LastError; // eax

  ThreadpoolWork = 0LL;
  this->m_hrThreadInit = 0;
  Threadpool = CreateThreadpool(0LL);
  if ( Threadpool
    && (ThreadpoolWork = CreateThreadpoolWork(
                           AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::ThreadWorker,
                           this,
                           0LL)) != 0LL )
  {
    this->AddRef(this);
    SubmitThreadpoolWork(ThreadpoolWork);
    WaitForSingleObject(pfnwk, 0xFFFFFFFF);
    m_hrThreadInit = this->m_hrThreadInit;
  }
  else
  {
    LastError = GetLastError();
    m_hrThreadInit = LastError;
    if ( LastError > 0 )
      m_hrThreadInit = (unsigned __int16)LastError | 0x80070000;
  }
  if ( ThreadpoolWork )
    CloseThreadpoolWork(ThreadpoolWork);
  if ( Threadpool )
    CloseThreadpool(Threadpool);
  return m_hrThreadInit;
}
