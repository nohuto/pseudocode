/*
 * XREFs of ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180095A94 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180095AB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::get_PreferredApplicationPackageFamilyName(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 19, &v5);
  LODWORD(a2) = WindowsDuplicateString(*((HSTRING *)this + 20), a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v5);
  return (unsigned int)a2;
}
