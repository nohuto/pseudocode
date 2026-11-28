/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180029E0C
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A0B0 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x1800206A0 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  wchar_t *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int16 **v6; // rcx
  int String; // eax
  const char *v8; // r9
  __int64 result; // rax
  void *v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h]
  unsigned __int64 v12; // [rsp+48h] [rbp-40h]
  unsigned __int16 *v13[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  if ( *((_DWORD *)this + 64) == 1 )
    v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  if ( *v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
  }
  else
  {
    v5 = 0LL;
  }
  try
  {
    std::wstring::assign(v10, (char *)v4, v5);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(
      v13,
      *((_DWORD *)this + 63),
      (SystemSettings::DataModel *)v10);
    if ( v12 >= 8 )
      operator delete(v10[0]);
    v12 = 7LL;
    v11 = 0LL;
    LOWORD(v10[0]) = 0;
    v6 = v13;
    if ( v14 >= 8 )
      v6 = (unsigned __int16 **)v13[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a2);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6AD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
      JUMPOUT(0x180029F53LL);
    }
    if ( v14 >= 8 )
      operator delete(v13[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
