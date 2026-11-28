/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c___::Run @ 0x1803E66B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator() @ 0x1803E5E14 (_lambda_4f1e12eb591a67bed2718467b7f0f72c_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
