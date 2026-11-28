/*
 * XREFs of ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x18007D4D0
 * Callers:
 *     ?GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x180042990 (-GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180042B10 (-SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042CA0 (-get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042DB0 (-get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042ED0 (-get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8888 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800C8B5C (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
        WindowsInternal::TextInputSettings::SettingsManager *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  void **v7; // rdx
  __int64 v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11[1] = -2LL;
  try
  {
    std::wstring::wstring(Src, L"inputSettings\\");
    std::wstring::append(Src, this);
    std::wstring::append(Src, (void *)L"\\");
    std::wstring::append(Src, a2);
    v7 = Src;
    if ( Src[3] >= (void *)8 )
      v7 = (void **)Src[0];
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      v11,
      v7,
      -1LL);
    v8 = v11[0];
    v11[0] = 0LL;
    *(_QWORD *)a3 = v8;
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v11);
    std::wstring::~wstring(Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6FD,
                           (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                           v9);
  }
  return result;
}
