/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x18032E444
 * Callers:
 *     ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18032F940 (-OnShowing@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x18032DD28 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___(
        Windows::Internal::TaskApartment lambda,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_319e580b8c8fe99d3abe75e08ddebadc> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
