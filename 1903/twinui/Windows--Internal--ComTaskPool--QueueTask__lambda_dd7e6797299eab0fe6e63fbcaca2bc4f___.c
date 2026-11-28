/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___ @ 0x1803D8740
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DD578 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_____lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___ @ 0x1803D7E1C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage::__l28::<lambda_dd7e6797299eab0fe6e63fbcaca2bc4f> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_____lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___(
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
