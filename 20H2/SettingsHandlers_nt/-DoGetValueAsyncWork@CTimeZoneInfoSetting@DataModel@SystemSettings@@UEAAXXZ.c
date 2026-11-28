/*
 * XREFs of ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E5750
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E6AC8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  CTimeZoneLogicSingleton::Initialize(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
