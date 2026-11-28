/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f95a8561b5fad4beecf70f3acb4fc349___ @ 0x1801A6FCC
 * Callers:
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801ADF30 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349_____lambda_f95a8561b5fad4beecf70f3acb4fc349___ @ 0x1801A5200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f95a8561b5fad4beecf70f3acb4fc349___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogAttributionVisibilityChange::__l8::<lambda_f95a8561b5fad4beecf70f3acb4fc349> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x48uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349_____lambda_f95a8561b5fad4beecf70f3acb4fc349___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
