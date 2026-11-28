/*
 * XREFs of ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800652C0
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180064380 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x180065F94 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(
        SystemSettings::DataModel::CHighContrastHelper *this,
        HSTRING *a2)
{
  int SureHCThemesLoaded; // ebx

  *a2 = 0LL;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&off_180397E40,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    AcquireSRWLockShared(&stru_180397F68);
    if ( *((_QWORD *)&xmmword_180397F10 + 1) )
      SureHCThemesLoaded = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(*((_QWORD *)&xmmword_180397F10
                                                                                        + 1)
                                                                                      + 8LL)
                                                                        + 48LL))(
                             *(_QWORD *)(*((_QWORD *)&xmmword_180397F10 + 1) + 8LL),
                             a2);
    else
      SureHCThemesLoaded = -2147483638;
    ReleaseSRWLockShared(&stru_180397F68);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)SureHCThemesLoaded;
}
