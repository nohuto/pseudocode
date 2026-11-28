/*
 * XREFs of ?AreThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@QEAA_NXZ @ 0x18003897C
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE7E0 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CHighContrastHelper::AreThemesLoaded(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  return dword_180365A38 == 2;
}
