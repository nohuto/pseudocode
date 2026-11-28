/*
 * XREFs of ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801EA700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060124 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsEnabled(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x15) == 5;
  return 0LL;
}
