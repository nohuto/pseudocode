/*
 * XREFs of ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803930C8
 * Callers:
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1803957C4 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18039AE80 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180046408 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     SetTemplateText @ 0x180392ECC (SetTemplateText.c)
 */

__int64 __fastcall ShowToast(
        const wchar_t *pszTitle,
        const wchar_t *pszBody,
        Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *pActivatedListener)
{
  int v6; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  Windows::UI::Notifications::IToastNotificationManagerStatics *v8; // rbx
  HSTRING__ **v9; // rax
  Windows::UI::Notifications::IToastNotificationFactory *v10; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spDocument; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spToast; // [rsp+28h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spNotifier; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spStatics; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> spFactory; // [rsp+40h] [rbp-29h] BYREF
  EventRegistrationToken token; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::StringReference v18; // [rsp+50h] [rbp-19h] BYREF
  Windows::Internal::StringReference strrefActivationString; // [rsp+70h] [rbp+7h] BYREF

  spStatics.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &strrefActivationString,
    (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         strrefActivationString._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spStatics);
  if ( v6 >= 0 )
  {
    spNotifier.ptr_ = 0LL;
    ptr = spStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
    Windows::Internal::StringReference::_ConstructorHelper(&v18, L"Windows.SystemToast.Devices");
    v6 = ptr->CreateToastNotifierWithId(ptr, v18._hstring, &spNotifier.ptr_);
    if ( v6 >= 0 )
    {
      spDocument.ptr_ = 0LL;
      v8 = spStatics.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDocument);
      v6 = v8->GetTemplateContent(v8, ToastTemplateType_ToastText02, &spDocument.ptr_);
      if ( v6 >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper(&v18, pszTitle);
        v6 = SetTemplateText(spDocument.ptr_, 1u, v18._hstring);
        if ( v6 >= 0 )
        {
          Windows::Internal::StringReference::_ConstructorHelper(&v18, pszBody);
          v6 = SetTemplateText(spDocument.ptr_, 2u, v18._hstring);
          if ( v6 >= 0 )
          {
            spFactory.ptr_ = 0LL;
            Windows::Internal::StringReference::StringReference(
              &v18,
              (const wchar_t (*)[43])RuntimeClass_Windows_UI_Notifications_ToastNotification);
            v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                   *v9,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&spFactory);
            if ( v6 >= 0 )
            {
              spToast.ptr_ = 0LL;
              v10 = spFactory.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
              v6 = v10->CreateToastNotification(v10, spDocument.ptr_, &spToast.ptr_);
              if ( v6 >= 0 )
              {
                v6 = spToast.ptr_->add_Activated(spToast.ptr_, pActivatedListener, &token);
                if ( v6 >= 0 )
                  v6 = spNotifier.ptr_->Show(spNotifier.ptr_, spToast.ptr_);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFactory);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDocument);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStatics);
  return (unsigned int)v6;
}
