/*
 * XREFs of ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803E781C
 * Callers:
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x1803E7F40 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803E7AA8 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x1803E7D4C (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_CreateAndShowNotification(
        StoreFrontNotificationHelper *this,
        Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> toastNotificationManager,
        NotificationData *pData)
{
  int v5; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics_vtbl *v6; // rbx
  __int64 v7; // rax
  HSTRING__ *hstr; // rsi
  HSTRING__ *v9; // rbx
  StoreFrontNotificationHelper *v10; // rcx
  HSTRING__ *v11; // rbx
  StoreFrontNotificationHelper *v12; // rcx
  Windows::UI::Notifications::IToastNotificationFactory *ptr; // rbx
  Windows::UI::Notifications::IToastNotificationManagerStatics_vtbl *v14; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spToastNotifier; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spToastTemplate; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spToastNotification; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> spToastNotificationFactory; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szContent[256]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  spToastNotification.ptr_ = 0LL;
  spToastNotificationFactory.ptr_ = 0LL;
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_UI_Notifications_ToastNotification,
    0x2Bu,
    0x2Au);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
         v20.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&spToastNotificationFactory);
  if ( v5 < 0 )
    goto LABEL_14;
  spToastTemplate.ptr_ = 0LL;
  v6 = toastNotificationManager.ptr_->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastTemplate);
  if ( (*((int (__fastcall **)(Windows::UI::Notifications::IToastNotificationManagerStatics_vtbl *, __int64, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> *))v6->QueryInterface
        + 8))(
         v6,
         1LL,
         &spToastTemplate) >= 0 )
  {
    if ( pData->notificationType == Trial_EndingReminder )
    {
      hstr = pData->remainingTrialTimeInfo.hstr_;
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x345Bu, szContent, 256) - 1) > 0xFF )
      {
        v5 = -2147024774;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x63u,
          "shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          -2147024774);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastTemplate);
        goto LABEL_15;
      }
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (wchar_t (*)[114])szContent);
      hstr = *(HSTRING__ **)(v7 + 24);
      v20.hstr_ = 0LL;
    }
    v9 = pData->displayName.hstr_;
    spToastNotifier.ptr_ = (Windows::UI::Notifications::IToastNotifier *)spToastTemplate.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spToastNotifier);
    if ( StoreFrontNotificationHelper::_SetNotificationTexts(
           v10,
           (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>)&spToastNotifier,
           v9,
           hstr) >= 0 )
    {
      v11 = pData->launchUrl.hstr_;
      spToastNotifier.ptr_ = (Windows::UI::Notifications::IToastNotifier *)spToastTemplate.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spToastNotifier);
      if ( StoreFrontNotificationHelper::_SetNotificationAction(
             v12,
             (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>)&spToastNotifier,
             v11) >= 0 )
      {
        ptr = spToastNotificationFactory.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotification);
        ptr->CreateToastNotification(ptr, spToastTemplate.ptr_, &spToastNotification.ptr_);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastTemplate);
  spToastNotifier.ptr_ = 0LL;
  v14 = toastNotificationManager.ptr_->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe!App",
    0x29u,
    0x28u);
  v5 = (*((__int64 (__fastcall **)(Windows::UI::Notifications::IToastNotificationManagerStatics_vtbl *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> *))v14->QueryInterface
        + 7))(
         v14,
         v20.hstr_,
         &spToastNotifier);
  if ( v5 >= 0 )
    v5 = spToastNotifier.ptr_->Show(spToastNotifier.ptr_, spToastNotification.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
  if ( v5 < 0 )
LABEL_14:
    StoreFrontHelperTelemetry::TraceLoggingInfo(
      (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"_CreateAndShowNotification failed! with 0x%x",
      v5);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotificationFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotification);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)toastNotificationManager.ptr_);
  return (unsigned int)v5;
}
