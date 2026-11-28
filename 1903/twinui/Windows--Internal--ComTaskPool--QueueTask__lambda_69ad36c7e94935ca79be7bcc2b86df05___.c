/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x18019600C
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05_____lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x180195BCC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::InvokeAppBar::__l24::<lambda_69ad36c7e94935ca79be7bcc2b86df05> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05___::CTaskWrapper__lambda_69ad36c7e94935ca79be7bcc2b86df05_____lambda_69ad36c7e94935ca79be7bcc2b86df05___(
      v3,
      apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
