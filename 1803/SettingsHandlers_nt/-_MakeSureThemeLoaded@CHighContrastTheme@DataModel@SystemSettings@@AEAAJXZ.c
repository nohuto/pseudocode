/*
 * XREFs of ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B9B3C
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B7820 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B8AC0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800B8670 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  char v3; // bp
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  v6 = v4;
  if ( !LODWORD(this[43].Ptr) )
  {
    v3 = 1;
    LODWORD(this[43].Ptr) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v3 )
    v2 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_180463A20,
           (__int64)this,
           2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return v2;
}
