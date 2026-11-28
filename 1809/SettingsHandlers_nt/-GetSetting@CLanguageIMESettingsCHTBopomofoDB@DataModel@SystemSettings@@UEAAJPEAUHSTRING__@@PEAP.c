/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180149AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004E304 (-CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBULis.c)
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E3D0 (-CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?CreateInstance@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E488 (-CreateInstance@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E57C (-CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E634 (-CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E6EC (-CreateInstance@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E7A0 (-CreateInstance@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x18005D634 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C714 (-CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C7CC (-CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C880 (-CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013C904 (-CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C9DC (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CA90 (-CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@.c)
 *     ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CBA4 (-CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  __int64 *v8; // rdx
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v9; // rcx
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
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v20; // rcx
  const unsigned __int16 *v21; // r8
  __int64 *v22; // rax
  const struct SystemSettings::DataModel::ListOptions *v23; // rdx
  const unsigned __int16 *v24; // rcx
  const unsigned __int16 *v25; // r8
  __int64 *v26; // rax
  const unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // r8
  __int64 *v29; // rax
  const struct SystemSettings::DataModel::ListOptions *v30; // rdx
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // r8
  __int64 *v33; // rax
  struct SystemSettings::DataModel::ListOptions *v34; // rdx
  const unsigned __int16 *v35; // rcx
  const unsigned __int16 *v36; // r8
  __int64 *v37; // rax
  const unsigned __int16 *v38; // rcx
  const unsigned __int16 *v39; // r8
  __int64 *v40; // rax
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v41; // rcx
  const unsigned __int16 *v42; // r8
  __int64 *v43; // rax
  const unsigned __int16 *v44; // rcx
  const unsigned __int16 *v45; // r8
  __int64 *v46; // rax
  const unsigned __int16 *v47; // rcx
  const unsigned __int16 *v48; // r8
  __int64 *v49; // rax
  const unsigned __int16 *v50; // rcx
  __int64 *v51; // rax
  const unsigned __int16 *v52; // rcx
  struct SystemSettings::DataModel::ISettingItem *v53; // rax
  struct SystemSettings::DataModel::ISettingItem *v55; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::ISettingItem **v56; // [rsp+68h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147024809;
  v55 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EFE60, v6) )
  {
    v56 = &v55;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CreateInstance(
                 v9,
                 (struct SystemSettings::DataModel::ISettingItem **)v8);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EFEE0, v7) )
  {
    v56 = &v55;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::CreateInstance(
                 v13,
                 (struct SystemSettings::DataModel::ISettingItem **)v12);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F00B0, v11) )
  {
    v56 = &v55;
    v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_InputMode::CreateInstance(
                 v17,
                 v16,
                 (struct SystemSettings::DataModel::ISettingItem **)v15);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EFFC0, v14) )
  {
    v56 = &v55;
    v19 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::CreateInstance(
                 v20,
                 (struct SystemSettings::DataModel::ISettingItem **)v19);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0040, v18) )
  {
    v56 = &v55;
    v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::CreateInstance(
                 v24,
                 v23,
                 (struct SystemSettings::DataModel::ISettingItem **)v22);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF460, v21) )
  {
    v56 = &v55;
    v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::CreateInstance(
                 v27,
                 (struct SystemSettings::DataModel::ISettingItem **)v26);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EFF50, v25) )
  {
    v56 = &v55;
    v29 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::CreateInstance(
                 v31,
                 v30,
                 (struct SystemSettings::DataModel::ISettingItem **)v29);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0120, v28) )
  {
    v56 = &v55;
    v33 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(
                 v35,
                 v34,
                 (struct SystemSettings::DataModel::ISettingItem **)v33);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0210, v32) )
  {
    v56 = &v55;
    v37 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::CreateInstance(
                 v38,
                 (struct SystemSettings::DataModel::ISettingItem **)v37);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0290, v36) )
  {
    v56 = &v55;
    v40 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::CreateInstance(
                 v41,
                 (struct SystemSettings::DataModel::ISettingItem **)v40);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7D90, v39) )
  {
    v56 = &v55;
    v43 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::CreateInstance(
                 v44,
                 (struct SystemSettings::DataModel::ISettingItem **)v43);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E7CD0, v42) )
  {
    v56 = &v55;
    v46 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::CreateInstance(
                 v47,
                 (struct SystemSettings::DataModel::ISettingItem **)v46);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0300, v45) )
  {
    v56 = &v55;
    v49 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::CreateInstance(
                 v50,
                 (struct SystemSettings::DataModel::ISettingItem **)v49);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF4E0, v48) )
      goto LABEL_31;
    v56 = &v55;
    v51 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v56);
    Instance = SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion::CreateInstance(
                 v52,
                 (struct SystemSettings::DataModel::ISettingItem **)v51);
  }
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v53 = v55;
    v55 = 0LL;
    *a3 = v53;
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  return v5;
}
