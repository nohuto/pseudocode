/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___::Run @ 0x180469B80
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x180469308 (_lambda_2fe304584609c71555f1b7839da94f63_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___::Run(
        __int64 a1)
{
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&result,
    (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 104LL));
  lambda_2fe304584609c71555f1b7839da94f63_::operator()((CPrivacyUIController **)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
}
