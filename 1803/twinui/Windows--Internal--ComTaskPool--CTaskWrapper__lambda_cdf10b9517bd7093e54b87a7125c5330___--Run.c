/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cdf10b9517bd7093e54b87a7125c5330___::Run @ 0x1803A4100
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_285d13ecd74fc645892fcf0087662b9b_::operator() @ 0x1803A37A4 (_lambda_285d13ecd74fc645892fcf0087662b9b_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cdf10b9517bd7093e54b87a7125c5330___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  lambda_285d13ecd74fc645892fcf0087662b9b_::operator()(a1 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
