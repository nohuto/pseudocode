/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x1801834D4
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18018D650 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b_____lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x180181DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___(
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
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b_____lambda_3294d8b7644e0364ec831c5114aff43b___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
