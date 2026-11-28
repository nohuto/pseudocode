/*
 * XREFs of ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x18056B5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180125828 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::HasExpired(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        ULONGLONG a2)
{
  __int64 v4; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v4 = *((_QWORD *)this + 11);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return GetTickCount64() - v4 > a2;
}
