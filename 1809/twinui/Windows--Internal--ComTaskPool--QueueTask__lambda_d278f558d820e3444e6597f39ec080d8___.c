/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d278f558d820e3444e6597f39ec080d8___ @ 0x18017609C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_b601f1bc77cbba9502198bc4c58f3ad0___ @ 0x18017648C (CShellChromeControls--_RunAsyncTask__lambda_b601f1bc77cbba9502198bc4c58f3ad0___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d278f558d820e3444e6597f39ec080d8___::CTaskWrapper__lambda_d278f558d820e3444e6597f39ec080d8_____lambda_d278f558d820e3444e6597f39ec080d8___ @ 0x180175C50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d278f558d820e3444e6597f39ec080d8___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d278f558d820e3444e6597f39ec080d8___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d278f558d820e3444e6597f39ec080d8___::CTaskWrapper__lambda_d278f558d820e3444e6597f39ec080d8_____lambda_d278f558d820e3444e6597f39ec080d8___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
