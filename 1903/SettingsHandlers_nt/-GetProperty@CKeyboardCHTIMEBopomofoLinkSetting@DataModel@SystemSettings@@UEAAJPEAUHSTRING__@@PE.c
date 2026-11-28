/*
 * XREFs of ?GetProperty@CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004D210
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800425B4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800622D0 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance_LanguageIMESettingsDBDesktop; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  __int64 v9[2]; // [rsp+20h] [rbp-F68h] BYREF
  _BYTE v10[1952]; // [rsp+30h] [rbp-F58h] BYREF
  _BYTE Src[888]; // [rsp+7D0h] [rbp-7B8h] BYREF
  unsigned __int16 v12[532]; // [rsp+B48h] [rbp-440h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDBDesktop = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v6) )
  {
    memset_0(Src, 0, 0x794uLL);
    Instance_LanguageIMESettingsDBDesktop = StringCchCopyW(
                                              v12,
                                              0x100uLL,
                                              L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}");
    if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
    {
      v9[0] = 0LL;
      memcpy_0(v10, Src, 0x794uLL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                                v10,
                                                v9);
      if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
        *a3 = (struct IInspectable *)v9[0];
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180293778, v7) )
  {
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           L"VMInstance/TimeRegionLanguagePageCHTBopomofoIMEViewmodel.xaml",
                           a3);
  }
  return (unsigned int)Instance_LanguageIMESettingsDBDesktop;
}
