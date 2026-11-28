/*
 * XREFs of ?IsInitialMiracastDeviceEnumerationComplete@ProjectCharmSession@@UEAA_NXZ @ 0x18036B900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 */

bool __fastcall ProjectCharmSession::IsInitialMiracastDeviceEnumerationComplete(ProjectCharmSession *this)
{
  ProjectCharmSession *v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (_RTL_CRITICAL_SECTION *)((char *)this + 72));
  LOBYTE(v1) = *((_BYTE *)v1 + 177);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (char)v1;
}
