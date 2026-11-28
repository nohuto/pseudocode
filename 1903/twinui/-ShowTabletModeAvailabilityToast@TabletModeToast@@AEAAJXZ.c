/*
 * XREFs of ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803F5950
 * Callers:
 *     _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F4794 (_lambda_21a88811b4c2e59e8bc62820bd7795f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180046408 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803F5158 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x1803F5768 (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 */

__int64 __fastcall TabletModeToast::ShowTabletModeAvailabilityToast(TabletModeToast *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  HRESULT v4; // eax
  TabletModeToast *v5; // rcx
  unsigned int v6; // edx
  TabletModeToast *v7; // rcx
  Windows::UI::Notifications::IToastNotificationManagerStatics *v8; // rbx
  HRESULT v9; // eax
  HSTRING__ **v10; // rax
  HRESULT v11; // eax
  Windows::UI::Notifications::IToastNotificationFactory *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  TabletModeToast *v15; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> newXml; // [rsp+20h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> toast; // [rsp+28h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> notifier; // [rsp+30h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> manager; // [rsp+38h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> notificationFactory; // [rsp+40h] [rbp+7h] BYREF
  Windows::Internal::StringReference v22; // [rsp+48h] [rbp+Fh] BYREF
  Windows::Internal::StringReference managerString; // [rsp+68h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+98h] [rbp+5Fh]

  manager.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &managerString,
    (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         managerString._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&manager);
  v2 = v1;
  if ( v1 >= 0 )
  {
    newXml.ptr_ = 0LL;
    ptr = manager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newXml);
    v4 = ptr->GetTemplateContent(ptr, ToastTemplateType_ToastText02, &newXml.ptr_);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 359;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v4);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newXml);
      goto LABEL_24;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v5,
           newXml.ptr_,
           L"/toast/visual/binding/text[number(@id)='1']",
           0x3016u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 361;
      goto LABEL_9;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v7,
           newXml.ptr_,
           L"/toast/visual/binding/text[number(@id)='2']",
           0x3017u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 362;
      goto LABEL_9;
    }
    notifier.ptr_ = 0LL;
    v8 = manager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&notifier);
    Windows::Internal::StringReference::_ConstructorHelper(&v22, TabletModeToast::s_appId);
    v9 = v8->CreateToastNotifierWithId(v8, v22._hstring, &notifier.ptr_);
    v2 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Du,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&notifier);
      goto LABEL_23;
    }
    notificationFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v22,
      (const wchar_t (*)[43])RuntimeClass_Windows_UI_Notifications_ToastNotification);
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            *v10,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&notificationFactory);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x170u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&notificationFactory);
      goto LABEL_22;
    }
    toast.ptr_ = 0LL;
    v12 = notificationFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&toast);
    v13 = v12->CreateToastNotification(v12, newXml.ptr_, &toast.ptr_);
    v2 = v13;
    if ( v13 >= 0 )
    {
      v13 = notifier.ptr_->Show(notifier.ptr_, toast.ptr_);
      v2 = v13;
      if ( v13 >= 0 )
      {
        TabletModeToast::IncreaseTabletModeAvailabilityToastCount(v15);
        v2 = 0;
        goto LABEL_20;
      }
      v14 = 372;
    }
    else
    {
      v14 = 371;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v13);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&toast);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x164u,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v1);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&manager);
  return v2;
}
