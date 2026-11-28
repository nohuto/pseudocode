/*
 * XREFs of ?get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F6A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094CE8 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x1800964C8 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x180098EDC (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::get_IsApplicable(
        const unsigned __int16 **this,
        unsigned __int8 *a2)
{
  int InputProfileTagFromTipString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v7; // rbx
  const unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // r9
  bool *v10; // r8
  int v12; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v14[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv[1] = (LPVOID)-2LL;
  *a2 = 0;
  pv[0] = 0LL;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString(this + 141, v14);
  v5 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v6 = 175LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)InputProfileTagFromTipString,
      v12);
    goto LABEL_9;
  }
  v7 = (WindowsInternal::TextInputSettings::SettingsManager *)v14;
  if ( v15 >= 8 )
    v7 = v14[0];
  v8 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
  InputProfileTagFromTipString = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                   v7,
                                   this[273],
                                   v8,
                                   v9);
  v5 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v6 = 176LL;
    goto LABEL_7;
  }
  *a2 = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(
          (WindowsInternal::TextInputSettings::SettingsManager *)pv[0],
          (const unsigned __int16 *)&v12,
          v10);
  v5 = 0;
LABEL_9:
  std::wstring::~wstring((void **)v14);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v5;
}
