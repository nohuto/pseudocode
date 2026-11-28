/*
 * XREFs of ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801199F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180118FC8 (-IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::get_IsEnabled(
        SystemSettings::DataModel::CShareSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(this);
  return 0LL;
}
