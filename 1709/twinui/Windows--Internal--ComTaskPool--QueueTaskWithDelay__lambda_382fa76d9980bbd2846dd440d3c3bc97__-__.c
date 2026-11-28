/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_ @ 0x18042CE08
 * Callers:
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FFE0 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97______ptr64_(
        Windows::Internal::TaskApartment lambda,
        unsigned int apartment,
        IUnknown **dwMillisecondsFromNow,
        WindowArrangementView::ShowView::__l58::<lambda_382fa76d9980bbd2846dd440d3c3bc97> *ppDelayedTask)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  WindowArrangementView::ShowView::__l58::<lambda_382fa76d9980bbd2846dd440d3c3bc97> *v7; // rbx
  WindowArrangementView *ptr; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+60h] [rbp+18h] BYREF

  v12.ptr_ = (Windows::Internal::IComPoolTask *)dwMillisecondsFromNow;
  pTask = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = (WindowArrangementView::ShowView::__l58::<lambda_382fa76d9980bbd2846dd440d3c3bc97> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v7->refHolder.ptr_ = (WindowArrangementView *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_382fa76d9980bbd2846dd440d3c3bc97______ptr64_::_vftable_;
    ptr = ppDelayedTask->refHolder.ptr_;
    v7[2].refHolder.ptr_ = ppDelayedTask->refHolder.ptr_;
    if ( ptr )
      _InterlockedIncrement(&ptr->refcount_);
    pTask = (Windows::Internal::IComPoolTask *)v7;
  }
  v12.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::RunTask(
          Calling,
          None,
          CurrentThreadId,
          0x12Cu,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v10;
}
