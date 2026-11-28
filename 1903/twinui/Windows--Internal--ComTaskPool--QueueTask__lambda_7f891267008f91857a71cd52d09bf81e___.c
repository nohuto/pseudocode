/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x18012039C
 * Callers:
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801274A0 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___(
        Windows::Internal::TaskApartment lambda,
        CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *v4; // rdi
  CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].pError = apartment->pError;
    v5->pError = (const ACTIVATIONERROR *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *))&v4->pError->uiTitle)(v4);
  return v7;
}
