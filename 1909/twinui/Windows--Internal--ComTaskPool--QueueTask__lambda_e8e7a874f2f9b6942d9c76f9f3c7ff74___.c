/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BC300
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BD3FC (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BC024 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
