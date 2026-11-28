/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18056BCF0
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18056BC40 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x18000B510 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180125828 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::Clear(CSyncStatusProviderInfo *this)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 1648));
  CSyncStatusProviderInfo::SetProvider(this, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
