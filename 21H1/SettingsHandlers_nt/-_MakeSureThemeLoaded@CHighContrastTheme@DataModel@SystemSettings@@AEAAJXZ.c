/*
 * XREFs of ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x180063C4C
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180062CC0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180063070 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x18006541C (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebp
  char v3; // di
  RTL_SRWLOCK *v4; // rbx

  v2 = 0;
  v3 = 0;
  v4 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  if ( !LODWORD(this[43].Ptr) )
  {
    v3 = 1;
    LODWORD(this[43].Ptr) = 1;
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v3 )
    return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_180391CD0, this, 2LL);
  return v2;
}
