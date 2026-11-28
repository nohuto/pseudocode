/*
 * XREFs of ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800270E8
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180027E40 (-GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180027344 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  const unsigned __int16 *v4; // rcx
  int String; // eax
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v13[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    std::wstring::wstring(v13, L"SystemSettings_Accessibility_Braille_Driver_ActionFailed");
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(v12, *((unsigned int *)this + 61), v13);
    std::wstring::~wstring(v13);
    v4 = (const unsigned __int16 *)v12;
    if ( v12[3] >= (unsigned __int16 *)8 )
      v4 = v12[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3220LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
      return SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage_::_1_::dtor_0(v9, v8, v10, v11);
    }
    std::wstring::~wstring((void **)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC98,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v6);
  }
  return result;
}
