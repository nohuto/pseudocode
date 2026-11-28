/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_084942195c7ea5d1c6f804e8a5bba2e5___ @ 0x180195DDC
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___ @ 0x180196290 (CShellChromeControls--_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5_____lambda_084942195c7ea5d1c6f804e8a5bba2e5___ @ 0x180195A0C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_084942195c7ea5d1c6f804e8a5bba2e5___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_084942195c7ea5d1c6f804e8a5bba2e5> *apartment)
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
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5_____lambda_084942195c7ea5d1c6f804e8a5bba2e5___(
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
