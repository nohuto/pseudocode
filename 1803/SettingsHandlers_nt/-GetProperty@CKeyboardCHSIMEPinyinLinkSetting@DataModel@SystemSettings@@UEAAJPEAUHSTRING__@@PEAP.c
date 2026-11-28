/*
 * XREFs of ?GetProperty@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180035D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013185C (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance_LanguageIMESettingsDB; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  const unsigned __int16 *v21; // r8
  struct IInspectable **v23; // r8
  _BYTE v25[1952]; // [rsp+20h] [rbp-F68h] BYREF
  _BYTE v26[888]; // [rsp+7C0h] [rbp-7C8h] BYREF
  unsigned __int16 v27[532]; // [rsp+B38h] [rbp-450h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDB = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7270, v8) )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                             L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEViewmodel.xaml",
                             a3);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E71C8, v21) )
        return (unsigned int)Instance_LanguageIMESettingsDB;
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_CHSIME_PinyinLinkDescription",
                             a3,
                             v23);
    }
  }
  memset_0(v26, 0, 0x794uLL);
  Instance_LanguageIMESettingsDB = StringCchCopyW(
                                     v27,
                                     0x100uLL,
                                     L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}");
  if ( Instance_LanguageIMESettingsDB >= 0 )
  {
    v9 = 15LL;
    v10 = v25;
    v11 = v26;
    do
    {
      v12 = v11[1];
      *v10 = *v11;
      v13 = v11[2];
      v10[1] = v12;
      v14 = v11[3];
      v10[2] = v13;
      v15 = v11[4];
      v10[3] = v14;
      v16 = v11[5];
      v10[4] = v15;
      v17 = v11[6];
      v10[5] = v16;
      v18 = v11[7];
      v11 += 8;
      v10[6] = v17;
      v10 += 8;
      *(v10 - 1) = v18;
      --v9;
    }
    while ( v9 );
    v19 = *v11;
    v20 = *((_DWORD *)v11 + 4);
    *v10 = v19;
    *((_DWORD *)v10 + 4) = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(
                                       v25,
                                       (char *)this + 216);
    if ( Instance_LanguageIMESettingsDB >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 216);
      *a3 = (struct IInspectable *)*((_QWORD *)this + 27);
    }
  }
  return (unsigned int)Instance_LanguageIMESettingsDB;
}
