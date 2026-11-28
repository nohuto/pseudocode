/*
 * XREFs of ?get_IsEnabled@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800F5DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::get_IsEnabled(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 52) != 2;
  return 0LL;
}
