/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18032538C
 * Callers:
 *     ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180328140 (-OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x180324724 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___(
        Windows::Internal::TaskApartment lambda,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_7c0dbebcf8d9109fc3825079753ae60e> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
