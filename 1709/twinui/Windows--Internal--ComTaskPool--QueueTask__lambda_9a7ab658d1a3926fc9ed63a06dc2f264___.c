/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x180302C9C
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803028E4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_____lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x18030267C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___(
        Windows::Internal::TaskApartment apartment,
        AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_9a7ab658d1a3926fc9ed63a06dc2f264> *lambda)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Windows::Internal::IComPoolTask *v6; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x30uLL, &std::nothrow);
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___::CTaskWrapper__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_____lambda_9a7ab658d1a3926fc9ed63a06dc2f264___(
      v5,
      (__int64)lambda);
    pTask = v6;
  }
  v10.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(
         apartment,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
