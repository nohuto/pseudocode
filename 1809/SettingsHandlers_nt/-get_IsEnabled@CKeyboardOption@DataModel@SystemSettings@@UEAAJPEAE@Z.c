/*
 * XREFs of ?get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007BDC0 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x18007D4D0 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18007FD6C (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800C8B5C (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800C8E04 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::get_IsEnabled(LPCWCH *this, unsigned __int8 *a2)
{
  int InputProfileTagFromTipString; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v8; // rbx
  const unsigned __int16 *v9; // rax
  unsigned __int16 **v10; // r9
  int InputProfileSettingKeyName; // eax
  bool *v12; // r8
  bool BoolValue; // al
  unsigned __int16 v15; // [rsp+30h] [rbp-40h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v16[2]; // [rsp+38h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v17[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16[1] = (WindowsInternal::TextInputSettings::SettingsManager *)-2LL;
  *a2 = 1;
  if ( CompareStringOrdinal(this[273], -1, L"enableHwkbAutoCorrection", -1, 0) == 2 )
  {
    v16[0] = 0LL;
    LOBYTE(v15) = 0;
    v18 = 7LL;
    v17[2] = 0LL;
    LOWORD(v17[0]) = 0;
    InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString(this + 141, v17);
    v5 = retaddr;
    if ( InputProfileTagFromTipString >= 0 )
    {
      v8 = (WindowsInternal::TextInputSettings::SettingsManager *)v17;
      if ( v18 >= 8 )
        v8 = v17[0];
      v9 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v16);
      InputProfileSettingKeyName = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                     v8,
                                     L"enableHwkbTextPrediction",
                                     v9,
                                     v10);
      v5 = retaddr;
      if ( InputProfileSettingKeyName >= 0 )
      {
        BoolValue = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(v16[0], &v15, v12);
        v5 = retaddr;
        if ( !BoolValue )
        {
LABEL_11:
          *a2 = v15;
          std::wstring::~wstring((void **)v17);
          wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v16);
          return 0LL;
        }
        v6 = 2147500037LL;
        v7 = 198LL;
      }
      else
      {
        v6 = (unsigned int)InputProfileSettingKeyName;
        v7 = 194LL;
      }
    }
    else
    {
      v6 = (unsigned int)InputProfileTagFromTipString;
      v7 = 190LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v5,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)v6);
    goto LABEL_11;
  }
  return 0LL;
}
