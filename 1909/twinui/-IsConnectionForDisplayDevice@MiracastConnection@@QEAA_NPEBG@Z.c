/*
 * XREFs of ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x180393F90
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803940A4 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

bool __fastcall MiracastConnection::IsConnectionForDisplayDevice(MiracastConnection *this, const WCHAR *a2)
{
  MiracastConnection *v3; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 104), &v5);
  LOBYTE(v3) = CompareStringOrdinal((LPCWCH)(*((_QWORD *)v3 + 10) + 30LL), -1, a2, -1, 1) == 2;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (char)v3;
}
