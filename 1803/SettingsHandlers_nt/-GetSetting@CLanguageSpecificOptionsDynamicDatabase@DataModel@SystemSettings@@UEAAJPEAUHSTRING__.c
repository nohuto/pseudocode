/*
 * XREFs of ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180111EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446D8 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x18010C314 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$03@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY03$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x18010C410 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_18010C410.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x18010C508 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 *     ?CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010FD3C (-CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010FF20 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010FFC0 (-CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110060 (-CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110100 (-CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110244 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011052C (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801106D0 (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18016DC90 (-CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int v8; // ebx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  const unsigned __int16 *v19; // r8
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // rcx
  struct SystemSettings::DataModel::ISettingItem *v26; // rax
  struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *v28; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v29; // [rsp+68h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v29 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B4110, v6) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 8))(
             (char *)v28 + 64,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
LABEL_28:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v28);
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B4240, v7) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageAddInputMethodSetting::CreateInstance((char *)this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v28)(
             v28,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA1C0, v9) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CreateInstance(
           (char *)this[4],
           &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 4))(
             (char *)v28 + 32,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
LABEL_43:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B41E0, v10) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguagePackInstallSetting::CreateInstance(this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v28)(
             v28,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B4030, v11) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance(this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 8))(
             (char *)v28 + 64,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_28;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B3FC0, v12) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance(this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 8))(
             (char *)v28 + 64,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_28;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B40A0, v13) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance(this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 8))(
             (char *)v28 + 64,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_28;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B4980, v14) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v18 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,4>(
            (__int64)this,
            v16,
            v17,
            (__int64 *)&v29);
LABEL_35:
    v8 = v18;
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA560, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v29 = 0LL;
    LODWORD(v28) = 4;
    v18 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,1>(
            (__int64)this,
            v20,
            (__int64)&v28,
            (__int64 *)&v29);
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B49F0, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v18 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,2>(
            (__int64)this,
            v22,
            v23,
            (__int64 *)&v29);
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B48A0, v21) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CreateInstance(v25, &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 4))(
             (char *)v28 + 32,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B4290, v24) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v28);
    v8 = SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CreateInstance((unsigned __int16 *)this[4], &v28);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28 + 4))(
             (char *)v28 + 32,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             (__int64 *)&v29);
    }
    goto LABEL_43;
  }
  v8 = -2147024809;
LABEL_45:
  if ( v8 >= 0 )
  {
    v26 = v29;
    v29 = 0LL;
    *a3 = v26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v8;
}
