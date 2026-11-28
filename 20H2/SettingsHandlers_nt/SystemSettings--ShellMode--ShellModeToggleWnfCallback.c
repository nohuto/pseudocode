/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x180094110
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CSettingBase *a4)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"QuickActionIsActive");
  return 0LL;
}
