/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8EC0
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803AF670 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55_____lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8E58 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55_____lambda_23653ac9bb94c2aaf328357cd3c37d55___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
