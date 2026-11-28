/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x180359964
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x1803594B8 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x1803586AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(
        Windows::Internal::TaskApartment lambda,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_b79ae78bee079ed58be1aa7565961160> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+60h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___(
      v4,
      (__int64)apartment);
    pTask = v5;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(
         STA,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
