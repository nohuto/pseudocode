/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18014A020
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004EB88 (-CreateInstance@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOp.c)
 *     ?CreateInstance@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EC54 (-CreateInstance@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 *     ?CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004ED0C (-CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EE00 (-CreateInstance@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x18005D634 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D108 (-CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D1D4 (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D2A0 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D358 (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D410 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D4C8 (-CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  __int64 *v8; // rdx
  const unsigned __int16 *v9; // rcx
  int Instance; // eax
  const unsigned __int16 *v11; // r8
  __int64 *v12; // rax
  const unsigned __int16 *v13; // rcx
  const unsigned __int16 *v14; // r8
  __int64 *v15; // rax
  const struct SystemSettings::DataModel::ListOptions *v16; // rdx
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 *v18; // r8
  __int64 *v19; // rax
  const unsigned __int16 *v20; // rcx
  const unsigned __int16 *v21; // r8
  __int64 *v22; // rax
  const struct SystemSettings::DataModel::ListOptions *v23; // rdx
  const unsigned __int16 *v24; // rcx
  const unsigned __int16 *v25; // r8
  __int64 *v26; // rax
  const struct SystemSettings::DataModel::ListOptions *v27; // rdx
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  __int64 *v30; // rax
  const struct SystemSettings::DataModel::ListOptions *v31; // rdx
  const unsigned __int16 *v32; // rcx
  const unsigned __int16 *v33; // r8
  __int64 *v34; // rax
  const unsigned __int16 *v35; // rcx
  const unsigned __int16 *v36; // r8
  __int64 *v37; // rax
  const unsigned __int16 *v38; // rcx
  __int64 *v39; // rax
  const unsigned __int16 *v40; // rcx
  struct SystemSettings::DataModel::ISettingItem *v41; // rax
  struct SystemSettings::DataModel::ISettingItem *v43; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::ISettingItem **v44; // [rsp+68h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147024809;
  v43 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1A50, v6) )
  {
    v44 = &v43;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CreateInstance(
                 v9,
                 (struct SystemSettings::DataModel::ISettingItem **)v8);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0FD0, v7) )
  {
    v44 = &v43;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::CreateInstance(
                 v13,
                 (struct SystemSettings::DataModel::ISettingItem **)v12);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1BB0, v11) )
  {
    v44 = &v43;
    v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::CreateInstance(
                 v17,
                 v16,
                 (struct SystemSettings::DataModel::ISettingItem **)v15);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF460, v14) )
  {
    v44 = &v43;
    v19 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::CreateInstance(
                 v20,
                 (struct SystemSettings::DataModel::ISettingItem **)v19);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EFF50, v18) )
  {
    v44 = &v43;
    v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::CreateInstance(
                 v24,
                 v23,
                 (struct SystemSettings::DataModel::ISettingItem **)v22);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1AD0, v21) )
  {
    v44 = &v43;
    v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::CreateInstance(
                 v28,
                 v27,
                 (struct SystemSettings::DataModel::ISettingItem **)v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1050, v25) )
  {
    v44 = &v43;
    v30 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::CreateInstance(
                 v32,
                 v31,
                 (struct SystemSettings::DataModel::ISettingItem **)v30);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1B40, v29) )
  {
    v44 = &v43;
    v34 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::CreateInstance(
                 v35,
                 (struct SystemSettings::DataModel::ISettingItem **)v34);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7CD0, v33) )
  {
    v44 = &v43;
    v37 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::CreateInstance(
                 v38,
                 (struct SystemSettings::DataModel::ISettingItem **)v37);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F10D0, v36) )
      goto LABEL_23;
    v44 = &v43;
    v39 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v44);
    Instance = SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::CreateInstance(
                 v40,
                 (struct SystemSettings::DataModel::ISettingItem **)v39);
  }
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v41 = v43;
    v43 = 0LL;
    *a3 = v41;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  return v5;
}
