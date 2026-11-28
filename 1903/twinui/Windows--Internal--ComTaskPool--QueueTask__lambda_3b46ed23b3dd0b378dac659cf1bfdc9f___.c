/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180195E68
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___ @ 0x180196124 (CShellChromeControls--_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180195A7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_3b46ed23b3dd0b378dac659cf1bfdc9f> *apartment)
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
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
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
