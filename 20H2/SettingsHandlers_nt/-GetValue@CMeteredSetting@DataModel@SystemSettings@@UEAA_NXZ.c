/*
 * XREFs of ?GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180150D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180150DBC (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CMeteredSetting::GetValue(SystemSettings::DataModel::CMeteredSetting *this)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this);
  return *((_BYTE *)this + 240);
}
