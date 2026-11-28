/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_49cea5bab90c9e66bc02d6d54d71479b___ @ 0x1800BDE5C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___ @ 0x1800BDEE8 (CShellChromeControls--_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b_____lambda_49cea5bab90c9e66bc02d6d54d71479b___ @ 0x1800BDDEC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_49cea5bab90c9e66bc02d6d54d71479b___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b_____lambda_49cea5bab90c9e66bc02d6d54d71479b___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
