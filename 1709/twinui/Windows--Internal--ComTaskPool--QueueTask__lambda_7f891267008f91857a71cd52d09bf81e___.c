/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x18016E814
 * Callers:
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180174F90 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___(
        Windows::Internal::TaskApartment lambda,
        CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    pTask = (Windows::Internal::IComPoolTask *)v5;
    v5->pError = (const ACTIVATIONERROR *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___::_vftable_;
    v5[2].pError = apartment->pError;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(
         STA,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
