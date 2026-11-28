/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x18017D8A8
 * Callers:
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x180185230 (-SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x18017CB8C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::SetCameraCaptureState::__l7::<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
