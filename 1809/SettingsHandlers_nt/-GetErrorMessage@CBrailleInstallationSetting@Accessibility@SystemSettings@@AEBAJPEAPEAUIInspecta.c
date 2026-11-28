/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800252F8
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A4080 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180025430 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  wchar_t *v4; // rdx
  const unsigned __int16 *v5; // rcx
  int String; // eax
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int16 *v13[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v14[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  if ( *((_DWORD *)this + 64) != 1 )
    v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  try
  {
    std::wstring::wstring(v14, v4);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(v13, *((unsigned int *)this + 63), v14);
    std::wstring::~wstring(v14);
    v5 = (const unsigned __int16 *)v13;
    if ( v13[3] >= (unsigned __int16 *)8 )
      v5 = v13[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v5, a2);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1680LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
      return SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage_::_1_::dtor_0(
               v10,
               v9,
               v11,
               v12);
    }
    std::wstring::~wstring((void **)v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x694,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
