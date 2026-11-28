/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180235D5C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18021A740 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18021A880 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEBVSettingValue@456@@Z @ 0x18021CA40 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEAVSettingValue@456@@Z @ 0x18021CB90 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V-.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180235D5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014E0C (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18003798C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B889C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z @ 0x180235C78 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180235D5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180235F58 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  char v3; // di
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  unsigned __int64 v8; // r8
  int InputProfileTagFromLanguageTag; // ebx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  char **v12; // rax
  char **v13; // rcx
  bool v14; // r9
  __int64 v15; // rdx
  InputProfileMobileDataHelper *v16; // rcx
  const char *v17; // rax
  void *Src[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h]
  char *v21[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-20h]
  unsigned __int64 v23; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v20 = -2LL;
  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( InputProfile )
  {
    *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                  + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
    return 0LL;
  }
  if ( !v3 )
    return 2147943568LL;
  v23 = 7LL;
  v22 = 0LL;
  LOWORD(v21[0]) = 0;
  if ( *this )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( this[v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign((void **)v21, (char *)this, v8);
  if ( std::wstring::find((char *)v21, L"-k0-windows-", 0LL, 0xCuLL) != -1 )
  {
    v10 = std::wstring::find((char *)v21, L"-t-", 0LL, 3uLL);
    v11 = v10;
    if ( v22 < v10 )
      std::wstring::_Xran();
    v22 = v10;
    v12 = v21;
    if ( v23 >= 8 )
      v12 = (char **)v21[0];
    *((_WORD *)v12 + v11) = 0;
    *(_OWORD *)Src = 0LL;
    v19 = 0LL;
    v13 = v21;
    if ( v23 >= 8 )
      v13 = (char **)v21[0];
    InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(v13);
    if ( InputProfileTagFromLanguageTag >= 0 )
    {
      v16 = (InputProfileMobileDataHelper *)Src[0];
      if ( Src[0] != Src[1] )
      {
        if ( *((_QWORD *)Src[0] + 3) >= 8uLL )
          v16 = *(InputProfileMobileDataHelper **)Src[0];
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v16, a2, 0LL, v14);
        goto LABEL_25;
      }
      InputProfileTagFromLanguageTag = -2147023728;
      v15 = 249LL;
    }
    else
    {
      v15 = 246LL;
    }
    v17 = (const char *)v21;
    if ( v23 >= 8 )
      v17 = v21[0];
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v15,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
      (const char *)(unsigned int)InputProfileTagFromLanguageTag,
      (__int64)"LangTag : %ws",
      v17);
LABEL_25:
    std::vector<std::wstring>::_Tidy((__int64 *)Src);
    goto LABEL_26;
  }
  InputProfileTagFromLanguageTag = -2147023728;
LABEL_26:
  if ( v23 >= 8 )
    operator delete(v21[0]);
  return (unsigned int)InputProfileTagFromLanguageTag;
}
