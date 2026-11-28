/*
 * XREFs of ?GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@CLanguageMoveDownSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800414B4 (-CreateInstance@CLanguageMoveDownSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageMoveUpSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18004153C (-CreateInstance@CLanguageMoveUpSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047030 (-_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B122C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801102DC (-CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110364 (-CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801103EC (-CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180162CA0 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::GetProperty(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int LanguageDescription; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  unsigned __int16 **v12; // rcx
  struct IInspectable **v13; // r8
  wchar_t *v14; // rcx
  const unsigned __int16 *v15; // r8
  unsigned __int8 v16; // cl
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  _QWORD *v24; // rsi
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  unsigned __int16 **v30; // r8
  int v31; // eax
  struct SystemSettings::DataModel::CLanguageMoveUpSetting *v33; // [rsp+30h] [rbp-49h] BYREF
  struct SystemSettings::DataModel::CLanguageMoveDownSetting *v34; // [rsp+38h] [rbp-41h] BYREF
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v35; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 v36[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v37; // [rsp+50h] [rbp-29h]
  __int64 v38; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-11h]
  __int64 v41; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v42; // [rsp+78h] [rbp-1h] BYREF
  __int64 v43; // [rsp+80h] [rbp+7h]
  __int64 v44; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v45[8]; // [rsp+90h] [rbp+17h] BYREF
  struct IInspectable *v46; // [rsp+F0h] [rbp+77h] BYREF
  struct SystemSettings::DataModel::CLanguageSetPrimarySetting *v47; // [rsp+F8h] [rbp+7Fh] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  LanguageDescription = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7E80, v7) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 35);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7F28, v8) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA5D0, v10) )
  {
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
    v40 = -1LL;
    v41 = -1LL;
    LanguageDescription = SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetLanguageDescription(
                            (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)((char *)this - 64),
                            &v39);
    if ( LanguageDescription >= 0 )
      LanguageDescription = SystemSettings::DataModel::PropValueHelper::CreateString(v39, a3);
    v12 = &v39;
    goto LABEL_74;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA708, v11) )
  {
    v14 = L"SystemSettings_Language_Description_DisplayIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v14, a3, v13);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA740, (const unsigned __int16 *)v13) )
  {
    v14 = L"SystemSettings_Language_Description_SpeechRecognitionIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v14, a3, v13);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA790, (const unsigned __int16 *)v13) )
  {
    v14 = L"SystemSettings_Language_Description_TextToSpeechIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v14, a3, v13);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA7E0, (const unsigned __int16 *)v13) )
  {
    v14 = L"SystemSettings_Language_Description_HandwritingIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v14, a3, v13);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA608, (const unsigned __int16 *)v13) )
  {
    v16 = *((_BYTE *)this + 356);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA640, v15) )
  {
    v16 = *((_BYTE *)this + 357);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA688, v17) )
  {
    v16 = *((_BYTE *)this + 358);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA6C8, v18) )
  {
    v16 = *((_BYTE *)this + 359);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8A8, v19) )
  {
    if ( !*((_DWORD *)this + 88) && *((_BYTE *)this + 372) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling((CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 88), a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8D0, v20) )
  {
    v16 = !CLanguageSettings::s_fIsGuestAccount;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v22) )
  {
    v24 = (_QWORD *)((char *)this + 360);
    if ( *((_QWORD *)this + 45)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45),
          LanguageDescription = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::CreateInstance(
                                  *((const unsigned __int16 **)this + 32),
                                  (struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase **)this
                                + 45),
          *v24) )
    {
      v46 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      LanguageDescription = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v24)(
                              *v24,
                              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              &v46);
      if ( LanguageDescription >= 0 )
      {
        *a3 = v46;
        v46 = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8F8, v23) )
    {
      v14 = L"SystemSettings_Language_Installed_ProfileLaunchFlowDescription";
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v14, a3, v13);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7880, (const unsigned __int16 *)v13) )
    {
      v47 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v47);
      LanguageDescription = SystemSettings::DataModel::CLanguageSetPrimarySetting::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              &v47);
      if ( LanguageDescription >= 0 )
        LanguageDescription = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v47 + 4))(
                                (char *)v47 + 32,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a3);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v47);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA820, v25) )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v33);
      LanguageDescription = SystemSettings::DataModel::CLanguageMoveUpSetting::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              &v33);
      if ( LanguageDescription >= 0 )
        LanguageDescription = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v33 + 4))(
                                (char *)v33 + 32,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a3);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v33);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA840, v26) )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v34);
      LanguageDescription = SystemSettings::DataModel::CLanguageMoveDownSetting::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              &v34);
      if ( LanguageDescription >= 0 )
        LanguageDescription = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
                                (char *)v34 + 32,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a3);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v34);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2190, v27) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7E98, v28) )
        {
          v9 = (const unsigned __int16 *)*((_QWORD *)this + 38);
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
        }
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA860, v29) )
          return (unsigned int)LanguageDescription;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
        v43 = -1LL;
        v44 = -1LL;
        LanguageDescription = SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetLanguageDescription(
                                (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)((char *)this - 64),
                                &v42);
        if ( LanguageDescription >= 0 )
        {
          *(_QWORD *)v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36);
          v37 = -1LL;
          v38 = -1LL;
          LanguageDescription = SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_Language_EntryAccessibleDescription",
                                  v36,
                                  v30);
          if ( LanguageDescription >= 0 )
          {
            memset(v45, 0, 24);
            if ( v42 && *v42 )
              v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      v45,
                      L"%ws - %ws - %ws",
                      *(_QWORD *)v36,
                      *((_QWORD *)this + 38),
                      v42);
            else
              v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      v45,
                      L"%ws - %ws",
                      *(_QWORD *)v36,
                      *((_QWORD *)this + 38));
            LanguageDescription = v31;
            if ( v31 >= 0 )
              LanguageDescription = SystemSettings::DataModel::PropValueHelper::CreateString(v45[0], a3);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v45);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v36);
        }
        v12 = &v42;
LABEL_74:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
        return (unsigned int)LanguageDescription;
      }
      v35 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v35);
      LanguageDescription = SystemSettings::DataModel::CLanguageRemoveProfileSetting::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              &v35);
      if ( LanguageDescription >= 0 )
        LanguageDescription = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v35 + 4))(
                                (char *)v35 + 32,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a3);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v35);
    }
  }
  return (unsigned int)LanguageDescription;
}
