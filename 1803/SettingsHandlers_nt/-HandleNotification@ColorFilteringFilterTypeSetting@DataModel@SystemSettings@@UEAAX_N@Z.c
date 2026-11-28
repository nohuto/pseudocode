/*
 * XREFs of ?HandleNotification@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180028350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::HandleNotification(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::ColorFilteringFilterTypeSetting *)((char *)this - 248),
    (const unsigned __int16 *)&stru_1802E2108);
}
