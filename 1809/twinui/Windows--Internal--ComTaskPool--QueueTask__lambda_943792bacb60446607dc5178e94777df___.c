/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_943792bacb60446607dc5178e94777df___ @ 0x180187804
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18018EA90 (-LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df_____lambda_943792bacb60446607dc5178e94777df___ @ 0x180185D10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_943792bacb60446607dc5178e94777df___(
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
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df_____lambda_943792bacb60446607dc5178e94777df___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
