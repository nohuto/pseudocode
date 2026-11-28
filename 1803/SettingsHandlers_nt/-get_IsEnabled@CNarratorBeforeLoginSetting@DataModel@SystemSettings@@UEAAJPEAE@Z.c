/*
 * XREFs of ?get_IsEnabled@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18002FB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeLoginSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorBeforeLoginSetting *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 216) == 0;
  return 0LL;
}
