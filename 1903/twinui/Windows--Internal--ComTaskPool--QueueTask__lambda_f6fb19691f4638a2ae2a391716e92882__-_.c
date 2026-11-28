/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C622C
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D4AB4 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&_::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&___lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C5100 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__-_--CTask.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882____(
        Windows::Internal::TaskApartment options,
        unsigned int lambda,
        unsigned int apartment,
        ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync::__l2::<lambda_f6fb19691f4638a2ae2a391716e92882> *a4)
{
  unsigned int v4; // ebp
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // edi

  v4 = callingContext;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882____::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882______lambda_f6fb19691f4638a2ae2a391716e92882____(
      v7,
      (__int64)a4);
    v8 = v9;
  }
  v10 = SHTaskPoolQueueTask(3LL, lambda, v4);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}
