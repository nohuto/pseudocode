/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x180176128
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b4247528a05e6278c7a5543ef33c49a6___ @ 0x180176320 (CShellChromeControls--_RunAsyncTask__lambda_b4247528a05e6278c7a5543ef33c49a6___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x180175CC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___::CTaskWrapper__lambda_e9cca40e684ac7f5e9f8a75fc7f09754_____lambda_e9cca40e684ac7f5e9f8a75fc7f09754___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
