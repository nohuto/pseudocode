/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c63a2aeba0065542116f69df8c0813b8___ @ 0x1801F21D0
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F3030 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8___::CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8_____lambda_c63a2aeba0065542116f69df8c0813b8___ @ 0x1801F2084 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c63a2aeba0065542116f69df8c0813b8___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8___::CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8_____lambda_c63a2aeba0065542116f69df8c0813b8___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
