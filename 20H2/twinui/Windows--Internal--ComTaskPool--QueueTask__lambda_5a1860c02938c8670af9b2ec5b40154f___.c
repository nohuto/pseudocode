/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5a1860c02938c8670af9b2ec5b40154f___ @ 0x1800C3834
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18023AB88 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f___::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f_____lambda_5a1860c02938c8670af9b2ec5b40154f___ @ 0x1800C37CC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5a1860c02938c8670af9b2ec5b40154f___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f___::CTaskWrapper__lambda_5a1860c02938c8670af9b2ec5b40154f_____lambda_5a1860c02938c8670af9b2ec5b40154f___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
