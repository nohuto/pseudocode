/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18053F350
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18053F2B0 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180012DEC (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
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
