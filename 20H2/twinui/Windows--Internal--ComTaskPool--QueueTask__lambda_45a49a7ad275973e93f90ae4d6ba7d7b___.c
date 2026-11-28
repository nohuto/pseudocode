/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___ @ 0x180175B1C
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180176C10 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b_____lambda_45a49a7ad275973e93f90ae4d6ba7d7b___ @ 0x180175794 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b_____lambda_45a49a7ad275973e93f90ae4d6ba7d7b___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
