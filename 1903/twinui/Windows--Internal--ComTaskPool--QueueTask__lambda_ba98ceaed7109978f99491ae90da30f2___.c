/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ba98ceaed7109978f99491ae90da30f2___ @ 0x180196098
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_ad5db86cd0dae0a93fbf5561150b6c83___ @ 0x1801963FC (CShellChromeControls--_RunAsyncTask__lambda_ad5db86cd0dae0a93fbf5561150b6c83___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2___::CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2_____lambda_ba98ceaed7109978f99491ae90da30f2___ @ 0x180195C30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ba98ceaed7109978f99491ae90da30f2___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_ba98ceaed7109978f99491ae90da30f2> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x30uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2___::CTaskWrapper__lambda_ba98ceaed7109978f99491ae90da30f2_____lambda_ba98ceaed7109978f99491ae90da30f2___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
