/*
 * XREFs of ?GetTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAW4APPLICATION_TARGET_TYPE@@PEAPEAUIImmersiveApplication@@@Z @ 0x180148760
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::GetTargetedApplication(
        CApplicationTargetingTracker *this,
        enum APPLICATION_TARGET_TYPE *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, (RTL_SRWLOCK *)this + 10);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)this + 12);
  *a3 = (struct IImmersiveApplication *)*((_QWORD *)this + 12);
  *(_DWORD *)a2 = *((_DWORD *)this + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
