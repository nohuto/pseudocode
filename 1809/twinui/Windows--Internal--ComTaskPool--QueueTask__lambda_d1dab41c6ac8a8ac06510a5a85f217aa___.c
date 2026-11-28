/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___ @ 0x180187C54
 * Callers:
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180192100 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa_____lambda_d1dab41c6ac8a8ac06510a5a85f217aa___ @ 0x180185FCC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___(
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
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa_____lambda_d1dab41c6ac8a8ac06510a5a85f217aa___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
