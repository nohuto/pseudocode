/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801EC0AC
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x1801F23F0 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7_____lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801EA5C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogAppInstallState::__l11::<lambda_de82a43851f6fb6b9836e81bf7962dd7> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  Windows::Internal::IComPoolTask *v8; // rax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+30h] [rbp-18h] BYREF

  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x60uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7_____lambda_de82a43851f6fb6b9836e81bf7962dd7___(
      v7,
      (__int64)options);
    pTask = v8;
  }
  v11.ptr_ = pTask;
  v9 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
