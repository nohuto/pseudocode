/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_da38674d014099688454778885e26023___ @ 0x1804097C8
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18040A000 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::CTaskWrapper__lambda_da38674d014099688454778885e26023_____lambda_da38674d014099688454778885e26023___ @ 0x180409300 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da38674d014099688454778885e26023___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_da38674d014099688454778885e26023___(
        Windows::Internal::TaskApartment dwMillisecondsFromNow,
        unsigned int lambda,
        IUnknown **apartment,
        CPrivacyUIController::ApplicationChanged::__l8::<lambda_da38674d014099688454778885e26023> *a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v9; // edi

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x30uLL, &std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::CTaskWrapper__lambda_da38674d014099688454778885e26023_____lambda_da38674d014099688454778885e26023___(
      v5,
      (__int64)a4);
    v6 = v7;
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v9;
}
