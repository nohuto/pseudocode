/*
 * XREFs of ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180038B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this)
{
  return HIBYTE(word_180365A3C);
}
