/*
 * XREFs of ?GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x180053B30
 * Callers:
 *     ?GetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAA_NXZ @ 0x180053C70 (-GetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F6A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094CE8 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x1800964C8 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x180098EDC (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CKeyboardOption::GetValue(const unsigned __int16 **this)
{
  int InputProfileTagFromTipString; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v6; // rbx
  const unsigned __int16 *v7; // rax
  unsigned __int16 **v8; // r9
  int InputProfileSettingKeyName; // eax
  bool *v10; // r8
  bool BoolValue; // al
  unsigned __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v15[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  LOBYTE(v13) = 0;
  v16 = 7LL;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString(this + 141, v15);
  v3 = retaddr;
  if ( InputProfileTagFromTipString >= 0 )
  {
    v6 = (WindowsInternal::TextInputSettings::SettingsManager *)v15;
    if ( v16 >= 8 )
      v6 = v15[0];
    v7 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
    InputProfileSettingKeyName = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                   v6,
                                   this[273],
                                   v7,
                                   v8);
    v3 = retaddr;
    if ( InputProfileSettingKeyName >= 0 )
    {
      BoolValue = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(
                    (WindowsInternal::TextInputSettings::SettingsManager *)pv[0],
                    &v13,
                    v10);
      v3 = retaddr;
      if ( !BoolValue )
        goto LABEL_10;
      v4 = 2147500037LL;
      v5 = 146LL;
    }
    else
    {
      v4 = (unsigned int)InputProfileSettingKeyName;
      v5 = 142LL;
    }
  }
  else
  {
    v4 = (unsigned int)InputProfileTagFromTipString;
    v5 = 138LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v3,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
    (const char *)v4);
LABEL_10:
  std::wstring::~wstring((void **)v15);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v13;
}
