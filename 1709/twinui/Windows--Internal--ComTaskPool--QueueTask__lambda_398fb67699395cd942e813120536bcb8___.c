/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800DF8D8
 * Callers:
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800DF100 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800DF9B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *v6; // rax
  Windows::Internal::IComPoolTask *v7; // rax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v11 = -2LL;
  pTask = 0LL;
  v6 = (GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *)operator new(0x30uLL, &std::nothrow);
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___(v6);
    pTask = v7;
  }
  v10.ptr_ = pTask;
  v8 = Windows::Internal::ComTaskPool::RunTask(
         MTA,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
