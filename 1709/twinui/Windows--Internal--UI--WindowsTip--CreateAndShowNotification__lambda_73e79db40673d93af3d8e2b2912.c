/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912cf4f8___ @ 0x1800F92E4
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803FE8D8 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18033A774 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803FB348 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_73e79db40673d93af3d8e2b2912cf4f8___(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING__ *contentId,
        HSTRING__ *itemPath,
        HSTRING__ *creativeId,
        HWND__ *targetWindow,
        tagRECT *targetRect,
        tagRECT *edgeWeightRect,
        HSTRING__ *anchorUri,
        HSTRING__ *anchorText,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING__ *rating,
        HSTRING__ *subtitle,
        HSTRING__ *imageBgColor,
        HSTRING__ *imageMargin,
        bool isUserInteractionRequiredForDismissal,
        bool isImageQualifiedForLightTheme,
        const Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange::__l30::<lambda_73e79db40673d93af3d8e2b2912cf4f8> *action)
{
  HRESULT v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  HRESULT v25; // r9d
  unsigned int v26; // edx
  HRESULT v27; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  HRESULT v29; // eax
  unsigned int v30; // edx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> toastNotification; // [rsp+A0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> notifier; // [rsp+A8h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> notificationManager; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING__ *v35; // [rsp+B8h] [rbp-68h]
  HSTRING__ *v36; // [rsp+C0h] [rbp-60h]
  HSTRING__ *v37; // [rsp+C8h] [rbp-58h]
  HSTRING__ *v38; // [rsp+D0h] [rbp-50h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v39; // [rsp+D8h] [rbp-48h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v40; // [rsp+E0h] [rbp-40h]
  HSTRING__ *v41; // [rsp+E8h] [rbp-38h]
  HSTRING__ *v42; // [rsp+F0h] [rbp-30h]
  tagRECT *v43; // [rsp+F8h] [rbp-28h]
  tagRECT *v44; // [rsp+100h] [rbp-20h]
  Microsoft::WRL::Wrappers::HStringReference v45; // [rsp+108h] [rbp-18h] BYREF
  void *retaddr; // [rsp+178h] [rbp+58h]

  notificationManager.ptr_ = 0LL;
  v45.hstr_ = 0LL;
  v44 = targetRect;
  v43 = edgeWeightRect;
  v42 = anchorUri;
  v41 = anchorText;
  v40 = button1;
  v39 = button2;
  v38 = rating;
  v37 = subtitle;
  v36 = imageBgColor;
  v35 = imageMargin;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v45,
    RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
    0x32u,
    0x31u);
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v45.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&notificationManager);
  v23 = v22;
  if ( v22 >= 0 )
  {
    toastNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification);
    v24 = Windows::Internal::UI::WindowsTip::CreateNotification(
            notification,
            contentId,
            itemPath,
            creativeId,
            notificationManager.ptr_,
            targetWindow,
            v44,
            v43,
            v42,
            v41,
            v40,
            v39,
            v38,
            v37,
            v36,
            v35,
            isUserInteractionRequiredForDismissal,
            isImageQualifiedForLightTheme,
            &toastNotification.ptr_);
    v23 = v24;
    if ( v24 < 0 )
    {
      v25 = v24;
      v26 = 323;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v26,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v25);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNotification);
      goto LABEL_16;
    }
    v27 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
            action->__this,
            toastNotification.ptr_);
    v23 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x482u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v27);
      v25 = v23;
      v26 = 325;
      goto LABEL_7;
    }
    notifier.ptr_ = 0LL;
    ptr = notificationManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
    v45.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v45,
      CreativeFramework::Shared::c_windowsTipAppIdentity,
      0x1Fu,
      0x1Eu);
    v29 = ptr->CreateToastNotifierWithId(ptr, v45.hstr_, &notifier.ptr_);
    v23 = v29;
    if ( v29 >= 0 )
    {
      v29 = notifier.ptr_->Show(notifier.ptr_, toastNotification.ptr_);
      v23 = v29;
      if ( v29 >= 0 )
      {
        v23 = 0;
        goto LABEL_14;
      }
      v30 = 330;
    }
    else
    {
      v30 = 328;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v30,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v29);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notifier);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x13Fu,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v22);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationManager);
  return v23;
}
