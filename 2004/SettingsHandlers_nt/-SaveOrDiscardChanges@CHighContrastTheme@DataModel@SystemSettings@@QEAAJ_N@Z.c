/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180064210
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180064820 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800645EC (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180065B7C (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(LPVOID *this, char a2)
{
  bool IsModified; // al
  int v4; // eax
  unsigned int v5; // ebx
  char v7; // r15
  RTL_SRWLOCK *v8; // rbx
  const WCHAR **v9; // r14
  __int64 v10; // r13
  _DWORD *v11; // rsi
  char v12; // r12
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    v7 = 0;
    v8 = (RTL_SRWLOCK *)(this + 44);
    v9 = (const WCHAR **)&off_180288120;
    v10 = 8LL;
    v11 = this + 35;
    do
    {
      v12 = 0;
      AcquireSRWLockExclusive(v8);
      v13 = v11[1];
      if ( v13 != *v11 )
      {
        v7 = 1;
        *v11 = v13;
        v12 = 1;
      }
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      if ( v12 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, *v9);
      v11 += 2;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
    AcquireSRWLockExclusive(v8);
    CoTaskMemFree(this[34]);
    this[34] = 0LL;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           &off_180392D10,
           this,
           (unsigned int)IsModified + 3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  return 0LL;
}
