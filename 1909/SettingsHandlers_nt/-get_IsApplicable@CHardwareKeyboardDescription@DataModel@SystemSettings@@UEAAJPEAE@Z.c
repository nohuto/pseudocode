/*
 * XREFs of ?get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180054330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800952E8 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180096AC8 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x1800994EC (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardDescription::get_IsApplicable(
        SystemSettings::DataModel::CHardwareKeyboardDescription *this,
        unsigned __int8 *a2)
{
  int InputProfileTagFromTipString; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  WindowsInternal::TextInputSettings::SettingsManager *v6; // rbx
  const unsigned __int16 *v7; // rax
  unsigned __int16 **v8; // r9
  bool *v9; // r8
  int v11; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-38h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v13[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv[1] = (LPVOID)-2LL;
  *a2 = 0;
  pv[0] = 0LL;
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString((char *)this + 1096, v13);
  v4 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v5 = 235LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)InputProfileTagFromTipString,
      v11);
    goto LABEL_9;
  }
  v6 = (WindowsInternal::TextInputSettings::SettingsManager *)v13;
  if ( v14 >= 8 )
    v6 = v13[0];
  v7 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
  InputProfileTagFromTipString = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                   v6,
                                   L"enableHwkbTextPrediction",
                                   v7,
                                   v8);
  v4 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v5 = 236LL;
    goto LABEL_7;
  }
  *a2 = WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(
          (WindowsInternal::TextInputSettings::SettingsManager *)pv[0],
          (const unsigned __int16 *)&v11,
          v9);
  v4 = 0;
LABEL_9:
  std::wstring::~wstring((void **)v13);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return v4;
}
