/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18019DCD8
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019F2E0 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        _RTL_CRITICAL_SECTION *this)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  EnterCriticalSection(&stru_18036A7D0);
  v3 = &stru_18036A7D0;
  v1 = (_DWORD)qword_18036A7F8 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
