/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1802332D8
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180233830 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180233AD0 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x180232D70 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        Windows::Internal::Feedback::IFeedbackItem *item,
        IFeedbackHubApp **app)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  IFeedbackHubApp *ptr; // rcx
  Microsoft::WRL::Wrappers::HString programId; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spApp; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-28h] BYREF
  wchar_t *v14; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v15; // [rsp+58h] [rbp-18h] BYREF
  wchar_t *v16[2]; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  PublicShellFeedbackBroker *v18; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::Wrappers::HString exeName; // [rsp+A8h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::HString fileId; // [rsp+B8h] [rbp+48h] BYREF

  v18 = this;
  v16[1] = (wchar_t *)-2LL;
  if ( item )
  {
    spApp.ptr_ = 0LL;
    programId.hstr_ = 0LL;
    fileId.hstr_ = 0LL;
    exeName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    displayName.hstr_ = 0LL;
    v6 = item->get_DisplayName(item, (HSTRING__ **)&displayName);
    v5 = v6;
    if ( v6 >= 0 )
    {
      WindowsDeleteString(programId.hstr_);
      programId.hstr_ = 0LL;
      v6 = item->get_ProgramId(item, (HSTRING__ **)&programId);
      v5 = v6;
      if ( v6 >= 0 )
      {
        WindowsDeleteString(fileId.hstr_);
        fileId.hstr_ = 0LL;
        v6 = item->get_FileId(item, (HSTRING__ **)&fileId);
        v5 = v6;
        if ( v6 >= 0 )
        {
          WindowsDeleteString(exeName.hstr_);
          exeName.hstr_ = 0LL;
          v6 = item->get_ExeName(item, (HSTRING__ **)&exeName);
          v5 = v6;
          if ( v6 >= 0 )
          {
            StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(exeName.hstr_, 0LL);
            v14 = (wchar_t *)WindowsGetStringRawBuffer(fileId.hstr_, 0LL);
            v15 = (wchar_t *)WindowsGetStringRawBuffer(programId.hstr_, 0LL);
            v16[0] = (wchar_t *)WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
            LODWORD(v18) = 0;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApp);
            v6 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   (FeedbackHubApp **)&spApp,
                   (FEEDBACK_HUB_APP *)&v18,
                   (const wchar_t **)v16,
                   (const wchar_t **)&v15,
                   (const wchar_t **)&v14,
                   (const wchar_t **)&StringRawBuffer);
            v5 = v6;
            if ( v6 >= 0 )
            {
              ptr = spApp.ptr_;
              if ( spApp.ptr_ )
              {
                spApp.ptr_->AddRef(spApp.ptr_);
                ptr = spApp.ptr_;
              }
              *app = ptr;
              v5 = 0;
              goto LABEL_17;
            }
            v7 = 332;
          }
          else
          {
            v7 = 325;
          }
        }
        else
        {
          v7 = 324;
        }
      }
      else
      {
        v7 = 323;
      }
    }
    else
    {
      v7 = 322;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp", v6);
LABEL_17:
    WindowsDeleteString(exeName.hstr_);
    exeName.hstr_ = 0LL;
    WindowsDeleteString(fileId.hstr_);
    fileId.hstr_ = 0LL;
    WindowsDeleteString(programId.hstr_);
    programId.hstr_ = 0LL;
    WindowsDeleteString(displayName.hstr_);
    displayName.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spApp);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x13Au,
    "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    -2147024809);
  return v5;
}
