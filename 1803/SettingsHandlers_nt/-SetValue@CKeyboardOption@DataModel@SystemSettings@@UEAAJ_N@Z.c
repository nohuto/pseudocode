/*
 * XREFs of ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18003B670
 * Callers:
 *     ?SetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18003B7A0 (-SetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___ @ 0x18003BB68 (SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotification_--_Notify__.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180078890 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180079E28 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x18007BF64 (-SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BE898 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::SetValue(
        const unsigned __int16 **this,
        unsigned __int8 a2)
{
  int InputProfileTagFromTipString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v7; // rbx
  const unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // r9
  int v10; // r8d
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-50h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v14; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v16[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15[1] = -2LL;
  v14 = 0LL;
  v17 = 7LL;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString(this + 141, v16);
  v5 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString >= 0 )
  {
    v7 = (WindowsInternal::TextInputSettings::SettingsManager *)v16;
    if ( v17 >= 8 )
      v7 = v16[0];
    v8 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v14);
    InputProfileTagFromTipString = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                     v7,
                                     this[273],
                                     v8,
                                     v9);
    v5 = InputProfileTagFromTipString;
    if ( InputProfileTagFromTipString >= 0 )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SetINTValue(v14, (const unsigned __int16 *)a2, v10);
      v13 = 0;
      v15[0] = &v13;
      SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___(
        v11,
        v15);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 156LL;
  }
  else
  {
    v6 = 155LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
    (const char *)(unsigned int)InputProfileTagFromTipString,
    v13);
LABEL_9:
  std::wstring::~wstring((void **)v16);
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v14);
  return v5;
}
