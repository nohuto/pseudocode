/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x18017D794
 * Callers:
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x180185320 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x18017CB2C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::SetMicrophoneCaptureState::__l7::<lambda_da11b599279b3208df7a27913fa6f1f7> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
