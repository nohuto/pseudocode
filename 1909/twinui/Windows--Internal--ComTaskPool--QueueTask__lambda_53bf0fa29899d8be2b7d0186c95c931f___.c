/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x180194CB0
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_d932284a62e39abda1be746a9758713e___ @ 0x18019520C (CShellChromeControls--_RunAsyncTask__lambda_d932284a62e39abda1be746a9758713e___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___ @ 0x1801948FC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_53bf0fa29899d8be2b7d0186c95c931f___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f___::CTaskWrapper__lambda_53bf0fa29899d8be2b7d0186c95c931f_____lambda_53bf0fa29899d8be2b7d0186c95c931f___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
