/*
 * XREFs of ?AreThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@QEAA_NXZ @ 0x180029E90
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7B00 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CHighContrastHelper::AreThemesLoaded(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  return dword_180463AE8 == 2;
}
