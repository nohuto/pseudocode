/*
 * XREFs of ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803C47E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___::Run @ 0x1803C4E20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d8892e54386d87b693a2989deb4e839___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180016074 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020D84C (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18020DBF4 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        HSTRING__ *path,
        HSTRING__ *contentId)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  Windows::Services::TargetedContent::ITargetedContentContainerStatics *ptr; // rbx
  HRESULT v8; // eax
  Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *v9; // rdi
  unsigned int v10; // edx
  HRESULT v11; // r8d
  bool *v12; // r9
  Windows::Services::TargetedContent::ITargetedContentContainer *v13; // rbx
  HRESULT v14; // eax
  Windows::Services::TargetedContent::ITargetedContentObject *v15; // rbx
  HRESULT v16; // eax
  Windows::Services::TargetedContent::ITargetedContentValue *v17; // rbx
  HRESULT v18; // eax
  Windows::Services::TargetedContent::ITargetedContentAction *v19; // rbx
  HRESULT v20; // eax
  unsigned int v21; // edx
  HRESULT v22; // r8d
  bool *v23; // r9
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> asyncAction; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentAction> action; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentValue> contentValue; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentObject> contentObject; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer> contentContainer; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> > contentContainerAsync; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> targetedContentSubscriptionStatics; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v33; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  targetedContentSubscriptionStatics.ptr_ = 0LL;
  v33.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v33,
    RuntimeClass_Windows_Services_TargetedContent_TargetedContentContainer,
    0x3Au,
    0x39u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v33.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> >)&targetedContentSubscriptionStatics);
  v6 = v5;
  if ( v5 >= 0 )
  {
    contentContainerAsync.ptr_ = 0LL;
    ptr = targetedContentSubscriptionStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentContainerAsync);
    v8 = ptr->GetAsync(ptr, contentId, &contentContainerAsync.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v8);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentContainerAsync);
      goto LABEL_27;
    }
    contentContainer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentContainer);
    v9 = contentContainerAsync.ptr_;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
           contentContainerAsync.ptr_,
           v10,
           v11,
           v12);
    if ( v6 >= 0 )
      v6 = v9->GetResults(v9, &contentContainer.ptr_);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Eu,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v6);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentContainer);
      goto LABEL_26;
    }
    contentObject.ptr_ = 0LL;
    v13 = contentContainer.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentObject);
    v14 = v13->SelectSingleObject(v13, path, &contentObject.ptr_);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x81u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v14);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentObject);
      goto LABEL_25;
    }
    contentValue.ptr_ = 0LL;
    v15 = contentObject.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentValue);
    v16 = v15->get_Value(v15, &contentValue.ptr_);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x84u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v16);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentValue);
      goto LABEL_24;
    }
    action.ptr_ = 0LL;
    v17 = contentValue.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&action);
    v18 = v17->get_Action(v17, &action.ptr_);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x87u,
        "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v18);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&action);
      goto LABEL_23;
    }
    asyncAction.ptr_ = 0LL;
    v19 = action.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncAction);
    v20 = v19->InvokeAsync(v19, &asyncAction.ptr_);
    v6 = v20;
    if ( v20 >= 0 )
    {
      v20 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(asyncAction.ptr_, v21, v22, v23);
      v6 = v20;
      if ( v20 >= 0 )
      {
        v6 = 0;
        goto LABEL_21;
      }
      v24 = 139;
    }
    else
    {
      v24 = 138;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v20);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&asyncAction);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x78u,
    "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
    v5);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentSubscriptionStatics);
  return (unsigned int)v6;
}
