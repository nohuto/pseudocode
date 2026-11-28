/*
 * XREFs of ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180150F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180150DBC (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CMeteredSetting *this,
        bool *a2)
{
  SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(this);
  *a2 = *((_BYTE *)this + 241) == 0;
  return 0LL;
}
