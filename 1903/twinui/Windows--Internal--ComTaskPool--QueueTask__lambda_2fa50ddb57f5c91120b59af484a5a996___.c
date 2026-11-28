/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x18023533C
 * Callers:
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x180234BAC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        StringFeedbackEngineInternal::_NotifyCaptureProcessing::__l5::<lambda_2fa50ddb57f5c91120b59af484a5a996> *options)
{
  __int64 v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  __int64 v8; // rax
  unsigned int v9; // edi

  v4 = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___(
      v7,
      (__int64)options);
    v4 = v8;
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, apartment);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
