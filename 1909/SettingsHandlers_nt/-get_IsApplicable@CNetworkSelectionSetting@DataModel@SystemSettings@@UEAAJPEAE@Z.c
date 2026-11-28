/*
 * XREFs of ?get_IsApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010A300
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108548 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 904);
  return 0LL;
}
