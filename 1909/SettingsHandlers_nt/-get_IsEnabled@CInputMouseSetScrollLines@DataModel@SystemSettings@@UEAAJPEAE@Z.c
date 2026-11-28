/*
 * XREFs of ?get_IsEnabled@CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018CB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::get_IsEnabled(
        SystemSettings::DataModel::CInputMouseSetScrollLines *this,
        bool *a2)
{
  *a2 = dword_18036AA7C == 0;
  return 0LL;
}
