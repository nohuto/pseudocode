/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x18019E9BC
 * Callers:
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18019FA84 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x18019E70C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___(
           v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v8;
}
