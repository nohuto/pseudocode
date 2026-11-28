/*
 * XREFs of ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180054190
 * Callers:
 *     ?SetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800542D0 (-SetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___ @ 0x180054578 (SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotification_--_Notify__.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800952E8 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 *     ?GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEAG@Z @ 0x180096AC8 (-GetInputProfileSettingKeyName@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBG0PEAPEA.c)
 *     ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x1800995B4 (-SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  WindowsInternal::TextInputSettings::SettingsManager *v16[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15[1] = -2LL;
  pv = 0LL;
  v17 = 7LL;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  InputProfileTagFromTipString = InputProfileMobileDataHelper::GetInputProfileTagFromTipString(this + 141, v16);
  v5 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v6 = 156LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)InputProfileTagFromTipString,
      v13);
    goto LABEL_9;
  }
  v7 = (WindowsInternal::TextInputSettings::SettingsManager *)v16;
  if ( v17 >= 8 )
    v7 = v16[0];
  v8 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  InputProfileTagFromTipString = WindowsInternal::TextInputSettings::SettingsManager::GetInputProfileSettingKeyName(
                                   v7,
                                   this[273],
                                   v8,
                                   v9);
  v5 = InputProfileTagFromTipString;
  if ( InputProfileTagFromTipString < 0 )
  {
    v6 = 157LL;
    goto LABEL_7;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SetINTValue(
    (WindowsInternal::TextInputSettings::SettingsManager *)pv,
    (const unsigned __int16 *)a2,
    v10);
  v13 = 0;
  v15[0] = &v13;
  SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___(
    v11,
    v15);
  v5 = 0;
LABEL_9:
  std::wstring::~wstring((void **)v16);
  if ( pv )
    CoTaskMemFree(pv);
  return v5;
}
