/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x1802353C8
 * Callers:
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180237874 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x180234C0C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        StringFeedbackEngineInternal::_NotifyCaptureProcessed::__l5::<lambda_6dcfedd9c7da327a6d5054501c7b4035> *options)
{
  __int64 v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  __int64 v8; // rax
  unsigned int v9; // edi

  v4 = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___(
      v7,
      (__int64)options);
    v4 = v8;
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, apartment);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
