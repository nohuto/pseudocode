/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1c3773c409930beed0a8514f42ded361___ @ 0x1801734E0
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_2a4d71fe4c96082bc0ef8509d7912029___ @ 0x18017379C (CShellChromeControls--_RunAsyncTask__lambda_2a4d71fe4c96082bc0ef8509d7912029___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c3773c409930beed0a8514f42ded361___::CTaskWrapper__lambda_1c3773c409930beed0a8514f42ded361_____lambda_1c3773c409930beed0a8514f42ded361___ @ 0x180173170 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c3773c409930beed0a8514f42ded361___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1c3773c409930beed0a8514f42ded361___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c3773c409930beed0a8514f42ded361___::CTaskWrapper__lambda_1c3773c409930beed0a8514f42ded361_____lambda_1c3773c409930beed0a8514f42ded361___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
