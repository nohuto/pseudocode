/*
 * XREFs of ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006091C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800622D0 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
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
               L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}");
    if ( String < 0 )
    {
      v7 = 58LL;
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
        (void *)0x3D,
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
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296138, v5) )
  {
    wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::ReportUsageToService();
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               L"VMInstance/TimeRegionLanguagePageJapaneseIMEViewmodel.xaml",
               a3);
    if ( String < 0 )
    {
      v7 = 72LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
