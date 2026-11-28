/*
 * XREFs of ?get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FF620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsEnabled(
        SystemSettings::DataModel::CBackgroundPicker *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(this, a2);
}
