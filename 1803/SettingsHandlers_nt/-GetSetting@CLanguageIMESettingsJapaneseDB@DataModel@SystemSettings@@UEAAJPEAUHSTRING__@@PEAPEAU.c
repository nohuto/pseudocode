/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18013C790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180049924 (-CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004A3D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180089F08 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013082C (-CreateInstance@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801308E0 (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130960 (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130A10 (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130AC0 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180130B70 (-CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130C34 (-CreateInstance@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130CE8 (-CreateInstance@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180130D9C (-CreateInstance@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEA.c)
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130E60 (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 *     ?CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130F10 (-CreateInstance@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  __int64 *v8; // rax
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v9; // rcx
  int Instance; // eax
  const unsigned __int16 *v11; // r8
  __int64 *v12; // rax
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v13; // rcx
  const unsigned __int16 *v14; // r8
  __int64 *v15; // rax
  const unsigned __int16 *v16; // rcx
  const unsigned __int16 *v17; // r8
  __int64 *v18; // rax
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  __int64 *v21; // rax
  SystemSettings::DataModel::CJapaneseIME_UserWord *v22; // rcx
  const unsigned __int16 *v23; // r8
  __int64 *v24; // rax
  const struct SystemSettings::DataModel::ListOptions *v25; // rdx
  const unsigned __int16 *v26; // rcx
  const unsigned __int16 *v27; // r8
  __int64 *v28; // rax
  const struct SystemSettings::DataModel::ListOptions *v29; // rdx
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  __int64 *v32; // rax
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  const unsigned __int16 *v36; // r8
  __int64 *v37; // rax
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v38; // rcx
  const unsigned __int16 *v39; // r8
  __int64 *v40; // rax
  const unsigned __int16 *v41; // rcx
  const unsigned __int16 *v42; // r8
  __int64 *v43; // rax
  const unsigned __int16 *v44; // rcx
  __int64 *v45; // rax
  const unsigned __int16 *v46; // rcx
  struct SystemSettings::DataModel::ISettingItem *v47; // rax
  struct SystemSettings::DataModel::ISettingItem *v49; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::ISettingItem **v50; // [rsp+68h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147024809;
  v49 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECF70, v6) )
  {
    v50 = &v49;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(
                 v9,
                 (struct SystemSettings::DataModel::ISettingItem **)v8);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED0C0, v7) )
  {
    v50 = &v49;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::CreateInstance(
                 v13,
                 (struct SystemSettings::DataModel::ISettingItem **)v12);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECFF0, v11) )
  {
    v50 = &v49;
    v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CreateInstance(
                 v16,
                 (struct SystemSettings::DataModel::ISettingItem **)v15);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED150, v14) )
  {
    v50 = &v49;
    v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_UserWordGuide::CreateInstance(
                 v19,
                 (struct SystemSettings::DataModel::ISettingItem **)v18);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED1C0, v17) )
  {
    v50 = &v49;
    v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_UserWord::CreateInstance(
                 v22,
                 (struct SystemSettings::DataModel::ISettingItem **)v21);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED300, v20) )
  {
    v50 = &v49;
    v24 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_ThumbLayout::CreateInstance(
                 v26,
                 v25,
                 (struct SystemSettings::DataModel::ISettingItem **)v24);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED220, v23) )
  {
    v50 = &v49;
    v28 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::CreateInstance(
                 v30,
                 v29,
                 (struct SystemSettings::DataModel::ISettingItem **)v28);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED3D0, v27) )
  {
    v50 = &v49;
    v32 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CreateInstance(
                 v33,
                 (struct SystemSettings::DataModel::ISettingItem **)v32);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED290, v31) )
  {
    wil::Feature<__WilFeatureTraits_Feature_RinnaDS>::ReportUsageToService(v35, v34, (__int64)v36);
    v50 = &v49;
    v37 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CreateInstance(
                 v38,
                 (struct SystemSettings::DataModel::ISettingItem **)v37);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECE70, v36) )
  {
    v50 = &v49;
    v40 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::CreateInstance(
                 v41,
                 (struct SystemSettings::DataModel::ISettingItem **)v40);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ED060, v39) )
  {
    v50 = &v49;
    v43 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::CreateInstance(
                 v44,
                 (struct SystemSettings::DataModel::ISettingItem **)v43);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECE10, v42) )
      goto LABEL_27;
    v50 = &v49;
    v45 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v50);
    Instance = SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::CreateInstance(
                 v46,
                 (struct SystemSettings::DataModel::ISettingItem **)v45);
  }
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v47 = v49;
    v49 = 0LL;
    *a3 = v47;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  return v5;
}
