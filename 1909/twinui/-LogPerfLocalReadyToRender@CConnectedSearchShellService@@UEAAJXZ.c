/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ADA50
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801C98A4 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfLocalReadyToRender(RTL_SRWLOCK *this)
{
  CImpressionData *Ptr; // rcx
  unsigned __int64 v3; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, this + 28);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (CImpressionData *)this[29].Ptr;
  v6 = SystemTimeAsFileTime;
  v3 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  this[35].Ptr = (PVOID)v3;
  if ( Ptr )
    CImpressionData::SetPerfLocalReadyToRender(Ptr, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return 0LL;
}
