/*
 * XREFs of ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180043210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013185C (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v5; // r8
  int String; // ebx
  __int64 v7; // rdx
  _OWORD *v9; // rcx
  __int64 v10; // rdx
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
  int Instance_LanguageIMESettingsDB; // eax
  __int64 v22[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v23[1952]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[888]; // [rsp+7D0h] [rbp+6D0h] BYREF
  unsigned __int16 v25[532]; // [rsp+B48h] [rbp+A48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F88h] [rbp+E88h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", (const unsigned __int16 *)a3) )
  {
    memset_0(v24, 0, 0x794uLL);
    String = StringCchCopyW(
               v25,
               0x100uLL,
               L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}");
    if ( String < 0 )
    {
      v7 = 2243LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
        (const char *)(unsigned int)String,
        v22[0]);
      return (unsigned int)String;
    }
    v22[0] = 0LL;
    v9 = v23;
    v10 = 15LL;
    v11 = v24;
    do
    {
      v12 = v11[1];
      *v9 = *v11;
      v13 = v11[2];
      v9[1] = v12;
      v14 = v11[3];
      v9[2] = v13;
      v15 = v11[4];
      v9[3] = v14;
      v16 = v11[5];
      v9[4] = v15;
      v17 = v11[6];
      v9[5] = v16;
      v18 = v11[7];
      v11 += 8;
      v9[6] = v17;
      v9 += 8;
      *(v9 - 1) = v18;
      --v10;
    }
    while ( v10 );
    v19 = *v11;
    v20 = *((_DWORD *)v11 + 4);
    *v9 = v19;
    *((_DWORD *)v9 + 4) = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(v23, v22);
    String = Instance_LanguageIMESettingsDB;
    if ( Instance_LanguageIMESettingsDB < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C6,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
        (const char *)(unsigned int)Instance_LanguageIMESettingsDB,
        v22[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
      return (unsigned int)String;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
    *a3 = (struct IInspectable *)v22[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA2A8, v5) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               L"VMInstance/TimeRegionLanguagePageJapaneseIMEViewmodel.xaml",
               a3);
    if ( String < 0 )
    {
      v7 = 2251LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
