/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_517d72c57e2a4bbdc0547e5379222da3___ @ 0x180195EF4
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_c5e6dd024d44f673a5c5480de601f116___ @ 0x180196568 (CShellChromeControls--_RunAsyncTask__lambda_c5e6dd024d44f673a5c5480de601f116___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3_____lambda_517d72c57e2a4bbdc0547e5379222da3___ @ 0x180195AEC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_517d72c57e2a4bbdc0547e5379222da3___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_517d72c57e2a4bbdc0547e5379222da3> *apartment)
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
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3_____lambda_517d72c57e2a4bbdc0547e5379222da3___(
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
