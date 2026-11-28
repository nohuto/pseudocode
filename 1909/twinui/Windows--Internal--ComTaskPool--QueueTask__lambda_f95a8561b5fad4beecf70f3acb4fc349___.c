/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f95a8561b5fad4beecf70f3acb4fc349___ @ 0x1801A5778
 * Callers:
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801AC9C0 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349_____lambda_f95a8561b5fad4beecf70f3acb4fc349___ @ 0x1801A3A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f95a8561b5fad4beecf70f3acb4fc349___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349___::CTaskWrapper__lambda_f95a8561b5fad4beecf70f3acb4fc349_____lambda_f95a8561b5fad4beecf70f3acb4fc349___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
