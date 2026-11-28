/*
 * XREFs of ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x18010A868
 * Callers:
 *     ??1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x18010A5A8 (--1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A7EC (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x18010F164 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_ClearConnectionProperties(
        struct ConnectionIPInfo **this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 183);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 183));
  v3 = v2;
  FreeConnectionIPInfo(this + 106);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
