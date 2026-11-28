/*
 * XREFs of ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060650
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800627C0 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  int String; // ebx
  __int64 v7; // rdx
  int Instance_LanguageIMESettingsDBDesktop; // eax
  __int64 v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v11[1952]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE Src[888]; // [rsp+7D0h] [rbp+6D0h] BYREF
  unsigned __int16 v13[532]; // [rsp+B48h] [rbp+A48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F88h] [rbp+E88h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", (const unsigned __int16 *)a3) )
  {
    memset_0(Src, 0, 0x794uLL);
    String = StringCchCopyW(
               v13,
               0x100uLL,
               L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}");
    if ( String < 0 )
    {
      v7 = 128LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)String,
        v10[0]);
      return (unsigned int)String;
    }
    v10[0] = 0LL;
    memcpy_0(v11, Src, 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                              v11,
                                              v10);
    String = Instance_LanguageIMESettingsDBDesktop;
    if ( Instance_LanguageIMESettingsDBDesktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)Instance_LanguageIMESettingsDBDesktop,
        v10[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      return (unsigned int)String;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
    *a3 = (struct IInspectable *)v10[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294AA0, v5) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               L"VMInstance/TimeRegionLanguagePageCHTBopomofoIMEViewmodel.xaml",
               a3);
    if ( String < 0 )
    {
      v7 = 136LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
