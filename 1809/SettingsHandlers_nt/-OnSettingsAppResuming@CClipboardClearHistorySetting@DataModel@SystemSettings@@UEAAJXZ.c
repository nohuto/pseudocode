/*
 * XREFs of ?OnSettingsAppResuming@CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAJXZ @ 0x180073620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::OnSettingsAppResuming(
        SystemSettings::DataModel::CClipboardClearHistorySetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CClipboardClearHistorySetting *)((char *)this - 24),
    (const unsigned __int16 *)&stru_1802D5BA8);
  return 0LL;
}
