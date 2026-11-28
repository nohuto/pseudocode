/*
 * XREFs of ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801112F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?IsDeviceOffline@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044A40 (-IsDeviceOffline@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ.c)
 *     ?IsLanguagePacksInstallAllowed@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B50 (-IsLanguagePacksInstallAllowed@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_N.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::GetProperty(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // bl
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rcx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v14; // r8
  char v15; // cl
  const unsigned __int16 *v16; // r8
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v17; // rcx
  const unsigned __int16 *v18; // r8
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v19; // rcx
  bool v20; // zf
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v21; // rcx
  const unsigned __int16 *v22; // r8
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v23; // rcx
  const unsigned __int16 *v24; // r8
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v25; // rcx
  const unsigned __int16 *v26; // r8
  struct IInspectable **v27; // r8
  wchar_t *v28; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  v7 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7E80, v8) )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 41);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7E98, v9) )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 44);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB3A0, v11) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 94), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB3C0, v12) )
  {
    v15 = *((_BYTE *)this + 380);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7F28, v14) )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 35);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EAED8, v16) )
  {
    if ( !SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsDeviceOffline(v17)
      && SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsLanguagePacksInstallAllowed(v19) )
    {
      v20 = *((_BYTE *)this + 381) == 0;
      goto LABEL_16;
    }
LABEL_18:
    v15 = v6;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EAF40, v18) )
  {
    if ( SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsDeviceOffline(v21)
      || !CLanguageSettings::s_fIsAdminAccount )
    {
      goto LABEL_18;
    }
    v20 = *((_BYTE *)this + 382) == 0;
LABEL_16:
    if ( !v20 )
      v6 = 1;
    goto LABEL_18;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB3E0, v22) )
  {
    if ( SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsDeviceOffline(v23)
      || !CLanguageSettings::s_fIsAdminAccount )
    {
      goto LABEL_18;
    }
    v20 = *((_BYTE *)this + 383) == 0;
    goto LABEL_16;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EAF78, v24) )
  {
    if ( SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsDeviceOffline(v25)
      || !CLanguageSettings::s_fIsAdminAccount )
    {
      goto LABEL_18;
    }
    v20 = *((_BYTE *)this + 384) == 0;
    goto LABEL_16;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB140, v26) )
  {
    v28 = L"SystemSettings_Language_Add_Profile_Language_Dialog_DisplayIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v28, a3, v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB300, (const unsigned __int16 *)v27) )
  {
    v28 = L"SystemSettings_Language_Add_Profile_Language_Dialog_SpeechRecognitionIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v28, a3, v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB370, (const unsigned __int16 *)v27) )
  {
    v28 = L"SystemSettings_Language_Add_Profile_Language_Dialog_TextToSpeechIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v28, a3, v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB240, (const unsigned __int16 *)v27) )
  {
    v28 = L"SystemSettings_Language_Add_Profile_Language_Dialog_HandwritingIconToolTip";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v28, a3, v27);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E80C8, (const unsigned __int16 *)v27) )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 38);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  return v7;
}
