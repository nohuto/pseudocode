/*
 * XREFs of ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010FD94 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1801479F0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::get_PreferredApplicationPackageFamilyName(
        CLauncherOptions *this,
        HSTRING__ **value)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&this->m_lock, &lock);
  LODWORD(value) = WindowsDuplicateString(this->_strPreferredApplication._hstring, value);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&lock);
  return (unsigned int)value;
}
