/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___ @ 0x18020B378
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C190 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd_____lambda_b542264808e111648f3210504a05d1dd___ @ 0x18020B22C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___(
        Windows::Internal::TaskApartment lambda,
        CDevicePickerExperienceManager::OnViewHidden::__l17::<lambda_b542264808e111648f3210504a05d1dd> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x30uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd_____lambda_b542264808e111648f3210504a05d1dd___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
