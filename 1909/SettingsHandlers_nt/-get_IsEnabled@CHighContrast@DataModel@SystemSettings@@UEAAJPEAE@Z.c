/*
 * XREFs of ?get_IsEnabled@CHighContrast@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180039080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::get_IsEnabled(
        SystemSettings::DataModel::CHighContrast *this,
        unsigned __int8 *a2)
{
  *a2 = HIBYTE(word_180366A3C);
  return 0LL;
}
