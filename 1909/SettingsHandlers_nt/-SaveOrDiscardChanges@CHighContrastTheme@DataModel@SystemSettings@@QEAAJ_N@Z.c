/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800DFD08
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800DF600 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180012A4C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF9C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800E0DE0 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(RTL_SRWLOCK *this, char a2)
{
  bool IsModified; // al
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // bp
  RTL_SRWLOCK *v8; // rsi
  const WCHAR **v9; // r14
  __int64 v10; // r12
  RTL_SRWLOCK *v11; // rdi
  char v12; // r15
  int Ptr_high; // eax
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  PVOID Ptr; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = 0;
    v8 = this + 44;
    v9 = (const WCHAR **)&off_1802594B0;
    v10 = 8LL;
    v11 = this + 35;
    do
    {
      v12 = 0;
      AcquireSRWLockExclusive(v8);
      Ptr_high = HIDWORD(v11->Ptr);
      v19 = v8;
      if ( Ptr_high != LODWORD(v11->Ptr) )
      {
        v7 = 1;
        LODWORD(v11->Ptr) = Ptr_high;
        v12 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, *v9, v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      ++v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModified", v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CanApply", v16);
    }
    AcquireSRWLockExclusive(v8);
    Ptr = this[34].Ptr;
    v19 = v8;
    CoTaskMemFree(Ptr);
    this[34].Ptr = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_180366970,
           (__int64)this,
           (unsigned int)IsModified + 3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        494LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  return 0LL;
}
