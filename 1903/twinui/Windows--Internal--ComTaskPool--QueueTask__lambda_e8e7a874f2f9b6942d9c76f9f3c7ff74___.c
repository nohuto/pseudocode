/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BD850
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BE94C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BD574 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CImageDownloader::PrefetchImages::__l11::<lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x40uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
