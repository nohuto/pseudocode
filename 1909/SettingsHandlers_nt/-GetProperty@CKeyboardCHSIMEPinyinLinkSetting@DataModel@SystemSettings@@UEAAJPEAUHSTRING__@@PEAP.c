/*
 * XREFs of ?GetProperty@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004D3F0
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
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance_LanguageIMESettingsDBDesktop; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  __int64 v13[2]; // [rsp+20h] [rbp-F68h] BYREF
  _BYTE v14[1952]; // [rsp+30h] [rbp-F58h] BYREF
  _BYTE Src[888]; // [rsp+7D0h] [rbp-7B8h] BYREF
  unsigned __int16 v16[532]; // [rsp+B48h] [rbp-440h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDBDesktop = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294440, v7) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEViewmodel.xaml";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802945C0, v8) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageCHSPinyinIMEEUDPViewmodel.xaml";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294500, v10) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEKeysViewmodel.xaml";
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294750, v11) )
        return (unsigned int)Instance_LanguageIMESettingsDBDesktop;
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEDomainTypeViewmodel.xaml";
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  memset_0(Src, 0, 0x794uLL);
  Instance_LanguageIMESettingsDBDesktop = StringCchCopyW(
                                            v16,
                                            0x100uLL,
                                            L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}");
  if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
  {
    v13[0] = 0LL;
    memcpy_0(v14, Src, 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                              v14,
                                              v13);
    if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
      *a3 = (struct IInspectable *)v13[0];
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  return (unsigned int)Instance_LanguageIMESettingsDBDesktop;
}
