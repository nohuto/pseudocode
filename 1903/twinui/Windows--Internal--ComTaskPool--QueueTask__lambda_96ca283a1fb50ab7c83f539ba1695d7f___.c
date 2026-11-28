/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x1801BD7C0
 * Callers:
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x1801BE894 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x1801BD510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CImageDownloader::PrefetchDeferredImages::__l8::<lambda_96ca283a1fb50ab7c83f539ba1695d7f> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___(
      v6,
      options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
