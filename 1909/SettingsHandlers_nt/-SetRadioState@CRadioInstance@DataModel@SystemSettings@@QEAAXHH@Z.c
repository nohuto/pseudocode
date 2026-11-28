/*
 * XREFs of ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x18019F3E8
 * Callers:
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x18019EC20 (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstance::SetRadioState(
        SystemSettings::DataModel::CRadioInstance *this,
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v9 = v3;
  *((_BYTE *)this + 312) = a2 != 0;
  *((_BYTE *)this + 313) = a3 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180285128, v8);
}
