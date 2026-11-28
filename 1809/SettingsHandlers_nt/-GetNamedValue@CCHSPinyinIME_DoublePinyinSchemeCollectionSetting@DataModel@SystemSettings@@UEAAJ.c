/*
 * XREFs of ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180137DB4 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180137E6C (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180137F40 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138240 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SA.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801382F8 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@S.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180138468 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJ.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180138534 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138768 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEB.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::GetNamedValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rcx
  const wchar_t *v12; // rdx
  const unsigned __int16 *v13; // r8
  char v14; // cl
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v22; // r8
  __int64 v23; // rcx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // rcx
  const unsigned __int16 *v26; // r8
  const struct SystemSettings::DataModel::ListOptions *v27; // rdx
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  const struct SystemSettings::DataModel::ListOptions *v30; // rdx
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // r8
  struct SystemSettings::DataModel::ListOptions *v33; // rdx
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // r8
  struct SystemSettings::DataModel::ListOptions *v36; // rdx
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // rcx
  const unsigned __int16 *v41; // rcx
  struct SystemSettings::DataModel::ISettingItem *v43; // [rsp+60h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A440, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTitleTextBlockDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AA60, (const unsigned __int16 *)v8) )
  {
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::CreateInstance(v11, &v43);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
             v43,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
    goto LABEL_89;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035ACB8, v10) )
  {
    v12 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditTitleDescription";
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddTitleDescription";
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B210, (const unsigned __int16 *)v8) )
  {
    v12 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditPrimaryButtonTextDescription";
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddPrimaryButtonTextDescription";
LABEL_9:
    if ( !*(_BYTE *)(*((_QWORD *)this + 33) + 310LL) )
      v9 = (wchar_t *)v12;
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B3D0, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCancelSecondaryButtonTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B0B0, (const unsigned __int16 *)v8) )
  {
    v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 304LL);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B110, v13) )
    {
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameErrorTextBlockDescription";
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B5E0, (const unsigned __int16 *)v8) )
    {
      v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 305LL);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B640, v15) )
      {
        v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSchemeErrorTextBlockDescription";
        return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B740, (const unsigned __int16 *)v8) )
      {
        v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 306LL);
      }
      else
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B430, v16) )
        {
          v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDlgErrorTextBlockDescription";
          return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                 (SystemSettings::DataModel *)v9,
                                 a3,
                                 v8);
        }
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B530, (const unsigned __int16 *)v8) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 307LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B590, v17) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 308LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B950, v18) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 309LL);
        }
        else
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B9A0, v19) )
          {
            if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B9F0, v20) )
            {
              v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameTextBlockDescription";
              return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                     (SystemSettings::DataModel *)v9,
                                     a3,
                                     v8);
            }
            if ( SystemSettings::DataModel::IsHstringEqual(
                   a2,
                   (const WCHAR *)&stru_18035B7A0,
                   (const unsigned __int16 *)v8) )
            {
              v23 = *((_QWORD *)this + 33) + 312LL;
            }
            else
            {
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B7E0, v22) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCustomizationTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035B900,
                     (const unsigned __int16 *)v8) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTemplateTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035BDE0,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::CreateInstance(
                       v25,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_89;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BEE0, v24) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyModeTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035BB80,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::CreateInstance(
                       v28,
                       v27,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_89;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C090, v26) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035C190,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::CreateInstance(
                       v31,
                       v30,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_89;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C1E0, v29) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingSyllableTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035C300,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::CreateInstance(
                       v34,
                       v33,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_89;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C450, v32) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingKeyTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_18035C580,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::CreateInstance(
                       v37,
                       v36,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_89;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C800, v35) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSerializedSchemeTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( !SystemSettings::DataModel::IsHstringEqual(
                      a2,
                      (const WCHAR *)&stru_18035C920,
                      (const unsigned __int16 *)v8) )
              {
                if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035C6B0, v38) )
                {
                  v43 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                  v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::CreateInstance(
                         v40,
                         &v43);
                  if ( v6 >= 0 )
                    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                           v43,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           a3);
                }
                else
                {
                  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035CA50, v39) )
                    return (unsigned int)v6;
                  v43 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                  v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting::CreateInstance(
                         v41,
                         &v43);
                  if ( v6 >= 0 )
                    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                           v43,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           a3);
                }
LABEL_89:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                return (unsigned int)v6;
              }
              v23 = *((_QWORD *)this + 33) + 376LL;
            }
            if ( *(_QWORD *)(v23 + 24) >= 8uLL )
              v23 = *(_QWORD *)v23;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23, a3);
          }
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 310LL);
        }
      }
    }
  }
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
}
