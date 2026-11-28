/*
 * XREFs of ?GetNamedValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801438B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B340 (-CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B3F8 (-CreateInstance@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B4C0 (-CreateInstance@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B7F8 (-CreateInstance@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B8B0 (-CreateInstance@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B968 (-CreateInstance@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::GetNamedValue(
        SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  char v9; // cl
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // rcx
  const unsigned __int16 *v19; // r8
  __int64 v20; // rax
  const unsigned __int16 *v21; // r8
  __int64 v22; // rax
  const unsigned __int16 *v23; // r8
  const struct SystemSettings::DataModel::ListOptions *v24; // rdx
  const unsigned __int16 *v25; // rcx
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // rcx
  unsigned __int16 *v32; // r8
  wchar_t *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rcx
  struct SystemSettings::DataModel::ISettingItem *v37; // [rsp+60h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359980, v7) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 105LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803599D0, v8) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 104LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359A20, v11) )
  {
    v13 = *(const WCHAR **)(*((_QWORD *)this + 33) + 112LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359858, v12) )
  {
    v13 = *(const WCHAR **)(*((_QWORD *)this + 33) + 120LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358E10, v14) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 102LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358B50, v15) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 103LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358908, v16) )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting::CreateInstance(v18, &v37);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
             v37,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803589A0, v17) )
    {
      v13 = &Environment;
      v20 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v20 + 128) == 1 )
        v13 = *(const WCHAR **)(v20 + 136);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803589C8, v19) )
    {
      v13 = &Environment;
      v22 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v22 + 128) == 1 )
        v13 = *(const WCHAR **)(v22 + 144);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803587A0, v21) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::CreateInstance(v25, v24, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358AC8, v23) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::CreateInstance(v27, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358B00, v26) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::CreateInstance(v29, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358B28, v28) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358FC0, v30) )
        {
          v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAddButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359340, v32) )
        {
          v33 = L"SystemSettings_Language_CHSWubiIME_EUDPEditButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803593E0, v32) )
        {
          v33 = L"SystemSettings_Language_CHSWubiIME_EUDPDeleteButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803591E8, v32) )
        {
          v33 = L"SystemSettings_Language_CHSWubiIME_EUDPImportButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359298, v32) )
        {
          v33 = L"SystemSettings_Language_CHSWubiIME_EUDPExportButtonDescription";
        }
        else
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803596E8, v32) )
          {
            v37 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::CreateInstance(v35, &v37);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
                     v37,
                     &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                     a3);
            goto LABEL_54;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359898, v34) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAbbrevTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359948, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPPositionTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359C40, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPPhraseTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359138, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAddTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358ED8, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPImportAndExportTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803589F0, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAddTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358A90, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAddPrimaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358D28, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPCancelSecondaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358C68, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPEditTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180359060, v32) )
          {
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPSavePrimaryButtonTextDescription";
          }
          else
          {
            if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358B98, v32) )
              return (unsigned int)v6;
            v33 = L"SystemSettings_Language_CHSWubiIME_EUDPAbbrevErrorTextBlockDescription";
          }
        }
        return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                               (SystemSettings::DataModel *)v33,
                               a3,
                               (struct IInspectable **)v32);
      }
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::CreateInstance(v31, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
  }
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return (unsigned int)v6;
}
