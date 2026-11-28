/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___ @ 0x180183AFC
 * Callers:
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x18018EE80 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb_____lambda_987352001cf07d1dc9566ad6f3b2d2eb___ @ 0x180182158 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb_____lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
