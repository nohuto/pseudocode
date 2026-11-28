/*
 * XREFs of ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180014330
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800140F0 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

struct _GUID *__fastcall Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct _GUID *__return_ptr retstr)
{
  char *v2; // rbx
  struct _GUID v5; // xmm0
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = *(struct _GUID *)((char *)this + 24);
  v7 = v2;
  *retstr = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v7);
  return retstr;
}
