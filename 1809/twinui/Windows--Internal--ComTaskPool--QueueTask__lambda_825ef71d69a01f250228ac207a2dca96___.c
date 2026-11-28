/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___ @ 0x180175F84
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8___ @ 0x1801761B4 (CShellChromeControls--_RunAsyncTask__lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96_____lambda_825ef71d69a01f250228ac207a2dca96___ @ 0x180175B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96_____lambda_825ef71d69a01f250228ac207a2dca96___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
