/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18022D36C
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x18022D490 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18022F5C0 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x18022C578 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DDE0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const wchar_t *pszFilePath,
        wchar_t *pszExeName,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  int HasPackageQueryCapability; // ebx
  unsigned int v8; // edx
  _FILE_INFO *v9; // rsi
  Windows::Internal::Feedback::IFeedbackItem *ptr; // rcx
  _FILE_INFO *pFileInfo[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+60h] [rbp+20h] BYREF
  wchar_t *v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = pszExeName;
  pFileInfo[1] = (_FILE_INFO *)-2LL;
  pFileInfo[0] = 0LL;
  spItem.ptr_ = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability();
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( !pszFilePath )
    {
      v8 = 271;
LABEL_8:
      HasPackageQueryCapability = -2147024809;
      wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024809);
      goto LABEL_12;
    }
    if ( !pszExeName )
    {
      v8 = 272;
      goto LABEL_8;
    }
    if ( !value )
    {
      v8 = 273;
      goto LABEL_8;
    }
    *value = 0LL;
    HasPackageQueryCapability = PicRetrieveFileInfo(pszFilePath, 16400LL, pFileInfo);
    if ( HasPackageQueryCapability >= 0 )
    {
      v9 = pFileInfo[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
      HasPackageQueryCapability = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
                                    &spItem.ptr_,
                                    (const wchar_t **)&v9->pszFileDescription,
                                    (const wchar_t **)&v9->pszProgramID,
                                    (const wchar_t **)&v9->pszFileID,
                                    (const wchar_t **)&v15);
      PicFreeFileInfo(pFileInfo[0]);
      if ( HasPackageQueryCapability >= 0 )
      {
        ptr = spItem.ptr_;
        spItem.ptr_ = 0LL;
        *value = ptr;
      }
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  return (unsigned int)HasPackageQueryCapability;
}
