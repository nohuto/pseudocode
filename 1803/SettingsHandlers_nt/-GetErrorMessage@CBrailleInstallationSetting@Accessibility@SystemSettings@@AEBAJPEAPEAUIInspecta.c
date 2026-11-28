/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800234E8
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009C0B0 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180023618 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  wchar_t *v4; // rdx
  const unsigned __int16 *v5; // rcx
  int String; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v13[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  v4 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  if ( *((_DWORD *)this + 64) != 1 )
    v4 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  std::wstring::wstring(v13, v4);
  anonymous_namespace_::GetErrorMessageWithResourcePrefix(v12, *((unsigned int *)this + 63), v13);
  std::wstring::~wstring(v13);
  v5 = (const unsigned __int16 *)v12;
  if ( v12[3] >= (unsigned __int16 *)8 )
    v5 = v12[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v5, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1677LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)String);
    __debugbreak();
    return SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage_::_1_::dtor_0(v9, v8, v10, v11);
  }
  else
  {
    std::wstring::~wstring((void **)v12);
    return 0LL;
  }
}
