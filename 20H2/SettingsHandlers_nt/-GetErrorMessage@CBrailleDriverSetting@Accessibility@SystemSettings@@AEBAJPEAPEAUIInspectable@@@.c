/*
 * XREFs of ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180030C64
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030D90 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x1800206A0 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  unsigned __int16 **v4; // rcx
  int String; // eax
  const char *v6; // r9
  __int64 result; // rax
  void *v8[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  unsigned __int64 v10; // [rsp+48h] [rbp-40h]
  unsigned __int16 *v11[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  v10 = 7LL;
  v9 = 0LL;
  LOWORD(v8[0]) = 0;
  try
  {
    std::wstring::assign(v8, (char *)L"SystemSettings_Accessibility_Braille_Driver_ActionFailed", 0x38uLL);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(
      v11,
      *((_DWORD *)this + 61),
      (SystemSettings::DataModel *)v8);
    if ( v10 >= 8 )
      operator delete(v8[0]);
    v10 = 7LL;
    v9 = 0LL;
    LOWORD(v8[0]) = 0;
    v4 = v11;
    if ( v12 >= 8 )
      v4 = (unsigned __int16 **)v11[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v4, a2);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC91,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
      JUMPOUT(0x180030D84LL);
    }
    if ( v12 >= 8 )
      operator delete(v11[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC95,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v6);
  }
  return result;
}
