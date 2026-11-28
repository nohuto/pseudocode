/*
 * XREFs of ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801B2FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18015EFF8 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18015F03C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1801B1530 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 */

__int64 __fastcall CLauncherOptions::put_TargetApplicationPackageFamilyName(CLauncherOptions *this, HSTRING value)
{
  CLauncherOptions *v3; // rbx
  CLauncherOptions *v4; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->refCount_, &lock);
  LODWORD(v3) = CLauncherOptions::_SetStringWithLengthLimitNoNulls(
                  v4,
                  value,
                  0x40u,
                  (Windows::Internal::String *)&v3->m_lock);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&lock);
  return (unsigned int)v3;
}
