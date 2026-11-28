/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800DF728
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800DF020 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF3E8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800E0800 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(
        SystemSettings::DataModel::CHighContrastTheme *this,
        char a2)
{
  bool IsModified; // al
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // bp
  RTL_SRWLOCK *v8; // rsi
  const WCHAR **v9; // r14
  __int64 v10; // r12
  _DWORD *v11; // rdi
  char v12; // r15
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  void *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = 0;
    v8 = (RTL_SRWLOCK *)((char *)this + 352);
    v9 = (const WCHAR **)&off_180258420;
    v10 = 8LL;
    v11 = (_DWORD *)((char *)this + 280);
    do
    {
      v12 = 0;
      AcquireSRWLockExclusive(v8);
      v13 = v11[1];
      v19 = v8;
      if ( v13 != *v11 )
      {
        v7 = 1;
        *v11 = v13;
        v12 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, *v9, v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
      v11 += 2;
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
    v17 = (void *)*((_QWORD *)this + 34);
    v19 = v8;
    CoTaskMemFree(v17);
    *((_QWORD *)this + 34) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_180365970,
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
