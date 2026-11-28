/*
 * XREFs of ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180064D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800658DC (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180065B7C (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrast::SetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rdx
  SystemSettings::DataModel::CHighContrastHelper *v4; // rcx
  int HCThemeById; // eax
  wil::details::in1diag3 *v6; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *dwindex; // [rsp+60h] [rbp+18h] BYREF

  if ( !byte_180392D3A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&dwindex);
  try
  {
    if ( (int)dword_180392DB0 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x343,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)dword_180392DB0);
    }
    else
    {
      dwindex = 0LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v4, StringRawBuffer, &dwindex);
      v6 = retaddr;
      if ( HCThemeById >= 0 )
      {
        v7 = dwindex;
        SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_180392D10, dwindex, 3LL);
        if ( v7 )
          (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v7 + 16LL))(v7);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x346,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)HCThemeById);
    JUMPOUT(0x180064E72LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34B,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v8);
  }
  return result;
}
