/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___::Run @ 0x18040A570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _lambda_bd6a6c165874739795e50bb701fa0314_::operator() @ 0x180409CA4 (_lambda_bd6a6c165874739795e50bb701fa0314_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___::Run(
        __int64 a1)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  lambda_bd6a6c165874739795e50bb701fa0314_::operator()(a1 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
}
