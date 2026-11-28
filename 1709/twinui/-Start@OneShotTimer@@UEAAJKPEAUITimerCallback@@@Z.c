/*
 * XREFs of ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x1804423B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___ @ 0x180441C14 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c82e80b7a6759.c)
 */

__int64 __fastcall OneShotTimer::Start(
        OneShotTimer *this,
        unsigned int timeoutInMilliseconds,
        ITimerCallback *timerCallback)
{
  Microsoft::WRL::ComPtr<IUnknown> *ppDelayedTask; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c82e80b7a6759365815fdf8a597352b8> > > *v6; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c82e80b7a6759365815fdf8a597352b8> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  HRESULT v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c82e80b7a6759365815fdf8a597352b8> > > result; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITimerCallback> spTimerCallback; // [rsp+78h] [rbp+38h] BYREF

  ppDelayedTask = &this->m_timeoutTimer;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_timeoutTimer);
  spTimerCallback.ptr_ = timerCallback;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTimerCallback);
  v14.ptr_ = (IAppLayoutItem *)timerCallback;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(ppDelayedTask);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___(
         &result,
         (OneShotTimer::Start::__l4::<lambda_c82e80b7a6759365815fdf8a597352b8> *)&v14);
  pTask = v6->ptr_;
  v6->ptr_ = 0LL;
  ptr = result.ptr_;
  v12.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::RunTask(
          Calling,
          None,
          CurrentThreadId,
          timeoutInMilliseconds,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          &ppDelayedTask->ptr_);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v14);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTimerCallback);
  return (unsigned int)v10;
}
