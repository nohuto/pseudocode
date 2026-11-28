/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_517d72c57e2a4bbdc0547e5379222da3___ @ 0x180194C24
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_c5e6dd024d44f673a5c5480de601f116___ @ 0x1801950A0 (CShellChromeControls--_RunAsyncTask__lambda_c5e6dd024d44f673a5c5480de601f116___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3_____lambda_517d72c57e2a4bbdc0547e5379222da3___ @ 0x18019488C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_517d72c57e2a4bbdc0547e5379222da3___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3___::CTaskWrapper__lambda_517d72c57e2a4bbdc0547e5379222da3_____lambda_517d72c57e2a4bbdc0547e5379222da3___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
