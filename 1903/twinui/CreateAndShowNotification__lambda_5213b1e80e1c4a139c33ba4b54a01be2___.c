/*
 * XREFs of CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803D7E88
 * Callers:
 *     _lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator() @ 0x1803D8FFC (_lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803D9A98 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803DBB10 (-SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z.c)
 */

__int64 __fastcall CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2_(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING__ *creativeId,
        HWND__ *a3,
        tagRECT *a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  HRESULT v11; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+70h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spNotifier; // [rsp+78h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spNotificationManager; // [rsp+80h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+88h] [rbp-21h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+1Fh]

  spNotificationManager.ptr_ = 0LL;
  v19.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
    0x32u,
    0x31u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v19.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spNotificationManager);
  v7 = v6;
  if ( v6 >= 0 )
  {
    spNotification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
    v8 = CreateNotification(
           notification,
           creativeId,
           spNotificationManager.ptr_,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           &spNotification.ptr_);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 367;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
      goto LABEL_16;
    }
    v11 = SuppressToastPopup(spNotification.ptr_);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x474u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v11);
      v9 = v7;
      v10 = 369;
      goto LABEL_7;
    }
    ptr = spNotificationManager.ptr_;
    spNotifier.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&v19,
      c_szSoftLandingAppIdentity);
    v13 = ptr->CreateToastNotifierWithId(ptr, (HSTRING__ *)v19.header_.Reserved.Reserved1, &spNotifier.ptr_);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = spNotifier.ptr_->Show(spNotifier.ptr_, spNotification.ptr_);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v7 = 0;
        goto LABEL_14;
      }
      v14 = 374;
    }
    else
    {
      v14 = 372;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x16Bu, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotificationManager);
  return v7;
}
