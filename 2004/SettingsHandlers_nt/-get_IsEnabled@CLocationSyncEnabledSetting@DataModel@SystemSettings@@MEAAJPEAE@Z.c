/*
 * XREFs of ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801909C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180191AA8 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsEnabled(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  *a2 = (GetCurrentState(this) & 0x15) == 5;
  return 0LL;
}
