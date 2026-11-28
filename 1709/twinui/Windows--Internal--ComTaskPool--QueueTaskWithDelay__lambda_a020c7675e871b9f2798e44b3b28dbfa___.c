/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x1803B8024
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803BA0F0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa_____lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x1803B7B64 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions dwMillisecondsFromNow,
        unsigned int lambda,
        unsigned int apartment,
        IUnknown **options,
        CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget::__l8::<lambda_a020c7675e871b9f2798e44b3b28dbfa> *dwCallingContext_0)
{
  IUnknown **pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v9; // rax
  IUnknown **v10; // rax
  unsigned int v11; // ebx

  pTask = 0LL;
  v9 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa_____lambda_a020c7675e871b9f2798e44b3b28dbfa___(
      v9,
      (__int64)dwCallingContext_0);
    pTask = v10;
  }
  options = pTask;
  v11 = Windows::Internal::ComTaskPool::RunTask(
          STA,
          (Windows::Internal::TaskOptions)4,
          lambda,
          apartment,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&options);
  return v11;
}
