/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___ @ 0x1801A6694
 * Callers:
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801B0CD0 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_____lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___ @ 0x1801A4C78 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogTemplateFallback::__l8::<lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x60uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_____lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
