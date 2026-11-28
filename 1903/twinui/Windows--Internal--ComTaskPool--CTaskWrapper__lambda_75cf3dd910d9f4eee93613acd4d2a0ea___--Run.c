/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___::Run @ 0x18040A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x180409C78 (_lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___::Run(
        __int64 a1)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
}
