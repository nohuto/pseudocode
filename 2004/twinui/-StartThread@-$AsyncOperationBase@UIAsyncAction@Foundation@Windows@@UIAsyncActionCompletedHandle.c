/*
 * XREFs of ?StartThread@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QEAAJP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z1@Z @ 0x18022F534
 * Callers:
 *     ?OnStart@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAJXZ @ 0x18022BF90 (-OnStart@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::StartThread(
        _DWORD *pv,
        __int64 a2,
        void *a3)
{
  _TP_WORK *ThreadpoolWork; // rdi
  _TP_POOL *Threadpool; // rsi
  unsigned int v7; // ebx
  signed int LastError; // eax

  ThreadpoolWork = 0LL;
  pv[42] = 0;
  Threadpool = CreateThreadpool(0LL);
  if ( Threadpool
    && (ThreadpoolWork = CreateThreadpoolWork(
                           AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::ThreadWorker,
                           pv,
                           0LL)) != 0LL )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)pv + 8LL))(pv);
    SubmitThreadpoolWork(ThreadpoolWork);
    WaitForSingleObject(a3, 0xFFFFFFFF);
    v7 = pv[42];
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( ThreadpoolWork )
    CloseThreadpoolWork(ThreadpoolWork);
  if ( Threadpool )
    CloseThreadpool(Threadpool);
  return v7;
}
