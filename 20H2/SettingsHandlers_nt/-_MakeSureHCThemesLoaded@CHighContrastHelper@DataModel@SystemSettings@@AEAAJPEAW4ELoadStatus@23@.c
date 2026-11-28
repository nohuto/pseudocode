/*
 * XREFs of ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x180065F94
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180064650 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180064FA0 (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800652C0 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180065378 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800656DC (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 * Callees:
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800656DC (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
        RTL_SRWLOCK *this,
        enum SystemSettings::DataModel::ELoadStatus *a2)
{
  unsigned int v4; // r15d
  char v5; // bp
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v7; // rbx

  v4 = 0;
  v5 = 0;
  v6 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  v7 = v6;
  if ( !LODWORD(this[25].Ptr) )
  {
    v5 = 1;
    LODWORD(this[25].Ptr) = 1;
    this[27].Ptr = 0LL;
    this[26].Ptr = 0LL;
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
    v7 = 0LL;
  }
  if ( v5 )
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(this, 0LL, 1);
  if ( a2 )
  {
    AcquireSRWLockShared(v6);
    *(_DWORD *)a2 = this[25].Ptr;
    if ( v6 )
      ReleaseSRWLockShared(v6);
  }
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  return v4;
}
