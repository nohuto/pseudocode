/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C4014
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C4504 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x1803C3D2C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper::__l2::<lambda_9d8892e54386d87b693a2989deb4e839> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x170uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839_____lambda_9d8892e54386d87b693a2989deb4e839___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
