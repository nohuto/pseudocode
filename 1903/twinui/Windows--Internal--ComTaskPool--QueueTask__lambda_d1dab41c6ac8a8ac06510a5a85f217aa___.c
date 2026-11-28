/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___ @ 0x1801A6D64
 * Callers:
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801B0E70 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa_____lambda_d1dab41c6ac8a8ac06510a5a85f217aa___ @ 0x1801A5040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogTemplateRequestInfo::__l29::<lambda_d1dab41c6ac8a8ac06510a5a85f217aa> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x60uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa_____lambda_d1dab41c6ac8a8ac06510a5a85f217aa___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
