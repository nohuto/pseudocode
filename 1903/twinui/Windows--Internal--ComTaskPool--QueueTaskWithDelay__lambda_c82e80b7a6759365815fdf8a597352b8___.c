/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x1803FA6D0
 * Callers:
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x1803FACD0 (-Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___(
        Windows::Internal::TaskApartment dwMillisecondsFromNow,
        unsigned int ppDelayedTask,
        IUnknown **lambda,
        OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *v6; // rdi
  OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *v7; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v6 = 0LL;
  v7 = (OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    v7[2].spTimerCallback.ptr_ = 0LL;
    if ( &v7[2] != apartment )
    {
      v7[2].spTimerCallback.ptr_ = apartment->spTimerCallback.ptr_;
      apartment->spTimerCallback.ptr_ = 0LL;
    }
    v6 = v7;
    v7->spTimerCallback.ptr_ = (ITimerCallback *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId);
  if ( v6 )
    ((void (__fastcall *)(OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *))v6->spTimerCallback.ptr_[2].__vftable)(v6);
  return v9;
}
