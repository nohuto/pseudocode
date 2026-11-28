/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C3004
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C34F4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C2D1C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
