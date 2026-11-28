/*
 * XREFs of ?get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EDA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBC08 (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::get_IsEnabled(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 217);
  return 0LL;
}
