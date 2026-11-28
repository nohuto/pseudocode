/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x18022D490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18022D36C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DDE0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING__ *filePath,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  int HasPackageQueryCapability; // ebx
  HRESULT FeedbackItemFromExePath; // eax
  unsigned int v6; // edx
  const WCHAR *StringRawBuffer; // rbx
  const wchar_t *v8; // rdi
  wchar_t *FileNameW; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // rcx
  Windows::Internal::Feedback::IFeedbackItem *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING__ *str; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString hFilePath; // [rsp+68h] [rbp+38h] BYREF

  str = filePath;
  v14 = -2LL;
  spItem.ptr_ = 0LL;
  hFilePath.hstr_ = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability();
  if ( HasPackageQueryCapability >= 0 )
  {
    FeedbackItemFromExePath = Microsoft::WRL::Wrappers::HString::Set(&hFilePath, &str);
    HasPackageQueryCapability = FeedbackItemFromExePath;
    if ( FeedbackItemFromExePath < 0 )
    {
      v6 = 249;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        FeedbackItemFromExePath);
      goto LABEL_10;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
    v8 = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
    FileNameW = PathFindFileNameW(StringRawBuffer);
    FeedbackItemFromExePath = Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                v10,
                                v8,
                                FileNameW,
                                &spItem.ptr_);
    HasPackageQueryCapability = FeedbackItemFromExePath;
    if ( FeedbackItemFromExePath < 0 )
    {
      v6 = 250;
      goto LABEL_6;
    }
    ptr = spItem.ptr_;
    if ( spItem.ptr_ )
      spItem.ptr_->AddRef(spItem.ptr_);
    *value = ptr;
    HasPackageQueryCapability = 0;
  }
LABEL_10:
  WindowsDeleteString(hFilePath.hstr_);
  hFilePath.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  return (unsigned int)HasPackageQueryCapability;
}
