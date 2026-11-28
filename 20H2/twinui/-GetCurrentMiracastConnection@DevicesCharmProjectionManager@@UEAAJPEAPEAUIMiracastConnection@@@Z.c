/*
 * XREFs of ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x180369150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0CC4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetCurrentMiracastConnection(
        DevicesCharmProjectionManager *this,
        struct IMiracastConnection **a2)
{
  unsigned int v4; // ebx
  void (__fastcall ***v5)(_QWORD, GUID *, struct IMiracastConnection **); // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &v7,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( *((_BYTE *)this + 80) )
  {
    v4 = -2147483634;
  }
  else
  {
    v5 = (void (__fastcall ***)(_QWORD, GUID *, struct IMiracastConnection **))*((_QWORD *)this + 13);
    if ( v5 )
      (**v5)(v5, &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v4;
}
