/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___ @ 0x1801A53D0
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801ACB50 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_____lambda_b4d07b4bb3e35fdd2824ae1927c7a410___ @ 0x1801A37CC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_____lambda_b4d07b4bb3e35fdd2824ae1927c7a410___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
