/*
 * XREFs of ?get_IsUpdating@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800137F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::get_IsUpdating(
        SystemSettings::DataModel::CMbnPinSetting *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 356);
  return 0LL;
}
