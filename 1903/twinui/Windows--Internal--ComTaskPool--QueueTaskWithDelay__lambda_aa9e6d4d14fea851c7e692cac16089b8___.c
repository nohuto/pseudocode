/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1803883B0
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A960 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x180387F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions dwMillisecondsFromNow,
        unsigned int lambda,
        unsigned int apartment,
        IUnknown **options,
        CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget::__l8::<lambda_aa9e6d4d14fea851c7e692cac16089b8> *dwCallingContext_0)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // edi

  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
      v7,
      (__int64)dwCallingContext_0);
    v8 = v9;
  }
  v10 = SHTaskPoolQueueTask(1LL, 4LL, lambda);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}
