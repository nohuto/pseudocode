/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044CBB4
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49_____lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044C6C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___(
        Windows::Internal::TaskApartment lambda,
        CScreenShooter::TakeWindowScreenshot::__l17::<lambda_cfdd24263990619db9ab02beb6994d49> *apartment)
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
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49_____lambda_cfdd24263990619db9ab02beb6994d49___(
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
