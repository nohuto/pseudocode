/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_084942195c7ea5d1c6f804e8a5bba2e5___ @ 0x180194B0C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___ @ 0x180194F34 (CShellChromeControls--_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5_____lambda_084942195c7ea5d1c6f804e8a5bba2e5___ @ 0x1801947AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_084942195c7ea5d1c6f804e8a5bba2e5___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5___::CTaskWrapper__lambda_084942195c7ea5d1c6f804e8a5bba2e5_____lambda_084942195c7ea5d1c6f804e8a5bba2e5___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
