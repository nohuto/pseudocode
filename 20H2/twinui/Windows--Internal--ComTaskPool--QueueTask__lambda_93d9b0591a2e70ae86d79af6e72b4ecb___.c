/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___ @ 0x180175BA8
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_2f15affd39f66111682e2276fe284857___ @ 0x180175EBC (CShellChromeControls--_RunAsyncTask__lambda_2f15affd39f66111682e2276fe284857___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___::CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb_____lambda_93d9b0591a2e70ae86d79af6e72b4ecb___ @ 0x1801757F8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb___::CTaskWrapper__lambda_93d9b0591a2e70ae86d79af6e72b4ecb_____lambda_93d9b0591a2e70ae86d79af6e72b4ecb___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
