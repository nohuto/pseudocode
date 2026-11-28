/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x18038D05C
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038E290 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93_____lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x18038CFB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi

  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93_____lambda_41dc05d0b29c8075fd87de33bfd78e93___(
           (__int64)v5,
           a4);
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 4000LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
