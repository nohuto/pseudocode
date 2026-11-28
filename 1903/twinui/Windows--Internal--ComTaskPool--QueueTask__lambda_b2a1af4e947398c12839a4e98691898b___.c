/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b2a1af4e947398c12839a4e98691898b___ @ 0x1801A6B94
 * Callers:
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x1801AD920 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b_____lambda_b2a1af4e947398c12839a4e98691898b___ @ 0x1801A4EDC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b2a1af4e947398c12839a4e98691898b___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogAppResize::__l17::<lambda_b2a1af4e947398c12839a4e98691898b> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x50uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b_____lambda_b2a1af4e947398c12839a4e98691898b___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
