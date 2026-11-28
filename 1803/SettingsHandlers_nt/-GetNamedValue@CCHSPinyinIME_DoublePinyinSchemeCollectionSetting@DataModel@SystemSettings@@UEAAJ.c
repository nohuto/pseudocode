/*
 * XREFs of ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801361A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012B288 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012B33C (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012B40C (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012B6F8 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SA.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012B7AC (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@S.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012B914 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJ.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012B9D8 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012BBFC (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEB.c)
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8E70, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTitleTextBlockDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9180, (const unsigned __int16 *)v8) )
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B96D0, v10) )
  {
    v12 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditTitleDescription";
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddTitleDescription";
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9850, (const unsigned __int16 *)v8) )
  {
    v12 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditPrimaryButtonTextDescription";
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddPrimaryButtonTextDescription";
LABEL_9:
    if ( !*(_BYTE *)(*((_QWORD *)this + 33) + 302LL) )
      v9 = (wchar_t *)v12;
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9DF0, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCancelSecondaryButtonTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9AD0, (const unsigned __int16 *)v8) )
  {
    v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 296LL);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9B30, v13) )
    {
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameErrorTextBlockDescription";
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9C30, (const unsigned __int16 *)v8) )
    {
      v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 297LL);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA0C0, v15) )
      {
        v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSchemeErrorTextBlockDescription";
        return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v8);
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA1C0, (const unsigned __int16 *)v8) )
      {
        v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 298LL);
      }
      else
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA220, v16) )
        {
          v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDlgErrorTextBlockDescription";
          return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                 (SystemSettings::DataModel *)v9,
                                 a3,
                                 v8);
        }
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B9FC0, (const unsigned __int16 *)v8) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 299LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA020, v17) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 300LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA070, v18) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 301LL);
        }
        else
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA490, v19) )
          {
            if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA4E0, v20) )
            {
              v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameTextBlockDescription";
              return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                     (SystemSettings::DataModel *)v9,
                                     a3,
                                     v8);
            }
            if ( SystemSettings::DataModel::IsHstringEqual(
                   a2,
                   (const WCHAR *)&stru_1803BA5C0,
                   (const unsigned __int16 *)v8) )
            {
              v23 = *((_QWORD *)this + 33) + 304LL;
            }
            else
            {
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA270, v22) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCustomizationTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803BA390,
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
                     (const WCHAR *)&stru_1803BA850,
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
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA950, v24) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyModeTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803BA600,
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
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAA70, v26) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803BAB70,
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
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BADA0, v29) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingSyllableTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803BAD30,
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
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAEE0, v32) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingKeyTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803BB010,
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
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BB290, v35) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSerializedSchemeTextBlockDescription";
                return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)v9,
                                       a3,
                                       v8);
              }
              if ( !SystemSettings::DataModel::IsHstringEqual(
                      a2,
                      (const WCHAR *)&stru_1803BB3B0,
                      (const unsigned __int16 *)v8) )
              {
                if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BB140, v38) )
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
                  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BB4E0, v39) )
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
              v23 = *((_QWORD *)this + 33) + 368LL;
            }
            if ( *(_QWORD *)(v23 + 24) >= 8uLL )
              v23 = *(_QWORD *)v23;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23, a3);
          }
          v14 = *(_BYTE *)(*((_QWORD *)this + 33) + 302LL);
        }
      }
    }
  }
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
}
