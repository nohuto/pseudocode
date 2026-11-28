/*
 * XREFs of ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x18002A068
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7B00 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800B9A60 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::LoadThemes(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  if ( !dword_180463AE8 )
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
      (SystemSettings::DataModel::CHighContrastHelper *)&qword_180463A20,
      0LL);
}
