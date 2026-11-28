/*
 * XREFs of ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803E75E8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803E6298 (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x1803E7F40 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::ShowNotification(
        StoreFrontNotificationHelper *this,
        NotificationType notificationType,
        HSTRING__ *packageFamilyName,
        HSTRING__ *productTitle,
        unsigned int trialMinutes)
{
  int v6; // ebx
  NotificationData *ptr; // rdi
  Microsoft::WRL::Wrappers::HString *v8; // rcx
  HRESULT TimeStringFromMinutes; // eax
  HRESULT v10; // eax
  unsigned int v11; // edx
  PCWSTR StringRawBuffer; // rax
  __int64 v14; // rax
  StoreFrontNotificationHelper *v15; // rcx
  HSTRING__ *hstr; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::Wrappers::HString timeMessage; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING__ *str; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[114]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  str = packageFamilyName;
  hstr = productTitle;
  if ( packageFamilyName && productTitle )
  {
    v6 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, (void **)&spUri.ptr_);
    if ( v6 >= 0 )
    {
      ptr = (NotificationData *)spUri.ptr_;
      v8 = (Microsoft::WRL::Wrappers::HString *)&spUri.ptr_[2];
      LODWORD(spUri.ptr_->__vftable) = notificationType;
      Microsoft::WRL::Wrappers::HString::Set(v8, &str);
      Microsoft::WRL::Wrappers::HString::Set(&ptr->displayName, &hstr);
      timeMessage.hstr_ = 0LL;
      TimeStringFromMinutes = StoreFrontHelperUtils::GetTimeStringFromMinutes(trialMinutes, &timeMessage);
      v6 = TimeStringFromMinutes;
      if ( TimeStringFromMinutes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1Au,
          "shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          TimeStringFromMinutes);
LABEL_11:
        WindowsDeleteString(timeMessage.hstr_);
        return (unsigned int)v6;
      }
      hstr = timeMessage.hstr_;
      Microsoft::WRL::Wrappers::HString::Set(&ptr->remainingTrialTimeInfo, &hstr);
      spUriFactory.ptr_ = 0LL;
      spUri.ptr_ = 0LL;
      v21.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v21,
        RuntimeClass_Windows_Foundation_Uri,
        0x17u,
        0x16u);
      v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
              v21.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 34;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          "shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriFactory);
        goto LABEL_11;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(ptr->packageFamilyName.hstr_, 0LL);
      v10 = StringCchPrintfW(pszDest, 0x72uLL, (wchar_t *)L"ms-windows-store://pdp/?PFN=%s", StringRawBuffer);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 38;
        goto LABEL_10;
      }
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (wchar_t (*)[114])pszDest);
      hstr = *(HSTRING__ **)(v14 + 24);
      Microsoft::WRL::Wrappers::HString::Set(&ptr->launchUrl, &hstr);
      v6 = StoreFrontNotificationHelper::_ShowNotificationWorker(v15, ptr);
      LocalFree(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriFactory);
      WindowsDeleteString(timeMessage.hstr_);
      if ( v6 >= 0 )
        return (unsigned int)v6;
    }
    StoreFrontHelperTelemetry::TraceLoggingInfo(
      (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ShowNotification failed! with 0x%x",
      v6);
    return (unsigned int)v6;
  }
  return 2147942487LL;
}
