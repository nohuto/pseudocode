/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180194B98
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___ @ 0x180194DC8 (CShellChromeControls--_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x18019481C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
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
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
