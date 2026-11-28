/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___ @ 0x1801A6C24
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801AE0E0 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_____lambda_b4d07b4bb3e35fdd2824ae1927c7a410___ @ 0x1801A4F7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogDetailArrowClick::__l8::<lambda_b4d07b4bb3e35fdd2824ae1927c7a410> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x80uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_____lambda_b4d07b4bb3e35fdd2824ae1927c7a410___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
