/*
 * XREFs of ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180065280
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180065818 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180065B7C (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::SetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastHelper *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rbx
  int SelectedHCTheme; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *v11; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    if ( (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CHighContrastActiveSetting *))(*(_QWORD *)this + 264LL))(this) == a2 )
      return 0LL;
    v6 = 0LL;
    v11 = 0LL;
    if ( a2 )
    {
      SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v3, &v11);
      if ( SelectedHCTheme < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3C7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)SelectedHCTheme);
        goto LABEL_12;
      }
      v6 = v11;
    }
    v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_180392D10, v6, 3LL);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v6 + 16LL))(v6);
      return 0LL;
    }
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x3CB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)v8);
    JUMPOUT(0x180065343LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CE,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}
