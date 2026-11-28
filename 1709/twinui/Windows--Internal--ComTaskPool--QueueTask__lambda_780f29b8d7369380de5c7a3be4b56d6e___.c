/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802E4450
 * Callers:
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E4A50 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802E4360 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CImmersiveMonitorNotificationServiceProxy::MonitorAdded::__l5::<lambda_780f29b8d7369380de5c7a3be4b56d6e> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  Windows::Internal::IComPoolTask *v8; // rax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v12 = -2LL;
  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___(
      v7,
      options);
    pTask = v8;
  }
  v11.ptr_ = pTask;
  v9 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
