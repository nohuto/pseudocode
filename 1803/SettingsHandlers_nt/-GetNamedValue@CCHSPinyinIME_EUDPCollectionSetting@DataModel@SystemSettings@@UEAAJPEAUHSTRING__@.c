/*
 * XREFs of ?GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180136890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012BEB4 (-CreateInstance@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012BF68 (-CreateInstance@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012C198 (-CreateInstance@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012C4D0 (-CreateInstance@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012C584 (-CreateInstance@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012C638 (-CreateInstance@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptio.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::GetNamedValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this,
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8450, v7) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 169LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B84A0, v8) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 168LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B84F0, v11) )
  {
    v13 = *(const WCHAR **)(*((_QWORD *)this + 33) + 176LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8528, v12) )
  {
    v13 = *(const WCHAR **)(*((_QWORD *)this + 33) + 184LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B78C0, v14) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 166LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7900, v15) )
  {
    v9 = *(_BYTE *)(*((_QWORD *)this + 33) + 167LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7138, v16) )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::CreateInstance(v18, &v37);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
             v37,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7420, v17) )
    {
      v13 = &PreviousValue;
      v20 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v20 + 192) == 1 )
        v13 = *(const WCHAR **)(v20 + 200);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7448, v19) )
    {
      v13 = &PreviousValue;
      v22 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v22 + 192) == 1 )
        v13 = *(const WCHAR **)(v22 + 208);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7470, v21) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::CreateInstance(v25, v24, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7378, v23) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditContentButton::CreateInstance(v27, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7618, v26) )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::CreateInstance(v29, &v37);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
               v37,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7640, v28) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7A30, v30) )
        {
          v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7DB8, v32) )
        {
          v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPEditButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7E60, v32) )
        {
          v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPDeleteButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7C58, v32) )
        {
          v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPImportButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7D08, v32) )
        {
          v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPExportButtonDescription";
        }
        else
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B80C8, v32) )
          {
            v37 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::CreateInstance(v35, &v37);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v37)(
                     v37,
                     &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                     a3);
            goto LABEL_54;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B82D8, v34) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8388, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPPositionTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B86C0, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7BA8, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7948, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPImportAndExportTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B74A0, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7540, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddPrimaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B77E0, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPCancelSecondaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7738, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPEditTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7AD0, v32) )
          {
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPSavePrimaryButtonTextDescription";
          }
          else
          {
            if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7668, v32) )
              return (unsigned int)v6;
            v33 = L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevErrorTextBlockDescription";
          }
        }
        return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                               (SystemSettings::DataModel *)v33,
                               a3,
                               (struct IInspectable **)v32);
      }
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v6 = SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::CreateInstance(v31, &v37);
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
