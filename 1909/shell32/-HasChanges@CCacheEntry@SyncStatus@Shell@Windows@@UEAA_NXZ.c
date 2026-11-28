/*
 * XREFs of ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x180016CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::HasChanges(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = v1;
  LOBYTE(v1) = *((_BYTE *)this + 104);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return (char)v1;
}
