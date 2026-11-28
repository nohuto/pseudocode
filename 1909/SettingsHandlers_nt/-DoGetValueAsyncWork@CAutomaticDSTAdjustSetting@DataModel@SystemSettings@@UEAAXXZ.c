/*
 * XREFs of ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180138970
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18013AE50 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d

  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180285128, v3);
}
