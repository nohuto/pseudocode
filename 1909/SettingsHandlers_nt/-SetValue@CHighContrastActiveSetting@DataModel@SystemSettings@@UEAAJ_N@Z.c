/*
 * XREFs of ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180038ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180038CAC (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF9C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::SetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  RTL_SRWLOCK *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rdx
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
          955LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)SelectedHCTheme);
        goto LABEL_10;
      }
      v6 = v11;
    }
    v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&qword_180366970, v6, 3LL);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      return 0LL;
    }
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v9,
      959LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)v8);
    JUMPOUT(0x180038F77LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C2,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}
