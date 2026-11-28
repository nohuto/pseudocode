/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x180541700
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x180541660 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180028E8C (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::Clear(CSyncStatusProviderInfo *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  v4 = v1;
  CSyncStatusProviderInfo::SetProvider(this, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
