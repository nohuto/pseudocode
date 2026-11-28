/*
 * XREFs of ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800E0C38
 * Callers:
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180038A3C (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180038B5C (-LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DDF58 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800DE10C (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF3E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7A4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF3E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
        RTL_SRWLOCK *this,
        enum SystemSettings::DataModel::ELoadStatus *a2)
{
  unsigned int v4; // esi
  char v5; // bp
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  v9 = v6;
  if ( !LODWORD(this[25].Ptr) )
  {
    v5 = 1;
    LODWORD(this[25].Ptr) = 1;
    this[27].Ptr = 0LL;
    this[26].Ptr = 0LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  if ( v5 )
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(this, 0LL, 1);
  if ( a2 )
  {
    AcquireSRWLockShared(v6);
    v8 = v6;
    *(_DWORD *)a2 = this[25].Ptr;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v4;
}
