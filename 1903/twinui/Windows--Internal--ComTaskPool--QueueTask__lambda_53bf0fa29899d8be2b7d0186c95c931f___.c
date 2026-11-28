/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x180195F80
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_d932284a62e39abda1be746a9758713e___ @ 0x1801966D4 (CShellChromeControls--_RunAsyncTask__lambda_d932284a62e39abda1be746a9758713e___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x180195B5C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_53bf0fa29899d8be2b7d0186c95c931f> *apartment)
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
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___(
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
