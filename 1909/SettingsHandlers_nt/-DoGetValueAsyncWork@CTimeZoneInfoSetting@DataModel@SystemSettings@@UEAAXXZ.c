/*
 * XREFs of ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180138A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180139584 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d

  CTimeZoneLogicSingleton::Initialize(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v3);
}
