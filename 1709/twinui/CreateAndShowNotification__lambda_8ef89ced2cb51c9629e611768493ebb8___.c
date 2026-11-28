/*
 * XREFs of CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x1804003F0
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180405B50 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18033A774 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180401CD0 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180405378 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 */

__int64 __fastcall CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8_(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING__ *creativeId,
        HWND__ *hWndTarget,
        tagRECT *prcTarget,
        tagRECT *prcEdgeWeight,
        HSTRING__ *anchorUri,
        HSTRING__ *anchorText,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING__ *rating,
        HSTRING__ *subtitle,
        HSTRING__ *imageBgColor,
        const Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange::__l37::<lambda_8ef89ced2cb51c9629e611768493ebb8> *action)
{
  HRESULT v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  HRESULT v22; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  HRESULT v24; // eax
  unsigned int v25; // edx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+70h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spNotifier; // [rsp+78h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spNotificationManager; // [rsp+80h] [rbp-71h] BYREF
  HSTRING__ *v30; // [rsp+88h] [rbp-69h]
  HSTRING__ *v31; // [rsp+90h] [rbp-61h]
  HSTRING__ *v32; // [rsp+98h] [rbp-59h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v33; // [rsp+A0h] [rbp-51h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v34; // [rsp+A8h] [rbp-49h]
  HSTRING__ *v35; // [rsp+B0h] [rbp-41h]
  HSTRING__ *v36; // [rsp+B8h] [rbp-39h]
  Microsoft::WRL::Wrappers::HStringReference v37; // [rsp+C0h] [rbp-31h] BYREF
  void *retaddr; // [rsp+138h] [rbp+47h]

  spNotificationManager.ptr_ = 0LL;
  v37.hstr_ = 0LL;
  v36 = anchorUri;
  v35 = anchorText;
  v34 = button1;
  v33 = button2;
  v32 = rating;
  v31 = subtitle;
  v30 = imageBgColor;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v37,
    RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
    0x32u,
    0x31u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v37.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spNotificationManager);
  v18 = v17;
  if ( v17 >= 0 )
  {
    spNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
    v19 = CreateNotification(
            notification,
            creativeId,
            spNotificationManager.ptr_,
            hWndTarget,
            prcTarget,
            prcEdgeWeight,
            v36,
            v35,
            v34,
            v33,
            v32,
            v31,
            v30,
            &spNotification.ptr_);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = v19;
      v21 = 367;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v21,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v20);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotification);
      goto LABEL_16;
    }
    v22 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
            action->__this,
            spNotification.ptr_);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2FDu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v22);
      v20 = v18;
      v21 = 369;
      goto LABEL_7;
    }
    spNotifier.ptr_ = 0LL;
    ptr = spNotificationManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifier);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&v37,
      c_szSoftLandingAppIdentity);
    v24 = ptr->CreateToastNotifierWithId(ptr, (HSTRING__ *)v37.header_.Reserved.Reserved1, &spNotifier.ptr_);
    v18 = v24;
    if ( v24 >= 0 )
    {
      v24 = spNotifier.ptr_->Show(spNotifier.ptr_, spNotification.ptr_);
      v18 = v24;
      if ( v24 >= 0 )
      {
        v18 = 0;
        goto LABEL_14;
      }
      v25 = 374;
    }
    else
    {
      v25 = 372;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v24);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifier);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x16Bu,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v17);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotificationManager);
  return v18;
}
