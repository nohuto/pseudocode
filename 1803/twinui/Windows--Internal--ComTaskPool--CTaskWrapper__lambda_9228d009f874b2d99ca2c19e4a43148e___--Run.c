/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9228d009f874b2d99ca2c19e4a43148e___::Run @ 0x1803A40C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_4953f1ab687fa3e223ea8c28c581966d_::operator() @ 0x1803A3810 (_lambda_4953f1ab687fa3e223ea8c28c581966d_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9228d009f874b2d99ca2c19e4a43148e___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  lambda_4953f1ab687fa3e223ea8c28c581966d_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
