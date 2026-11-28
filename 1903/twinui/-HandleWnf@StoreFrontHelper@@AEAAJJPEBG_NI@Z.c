/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850
 * Callers:
 *     wistd::__function::__func__lambda_2cb1e939e009e60f504d5925d9314de2__void___cdecl(void)_::operator() @ 0x1803E5530 (wistd--__function--__func__lambda_2cb1e939e009e60f504d5925d9314de2__void___cdecl(void)_--operato.c)
 *     wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::operator() @ 0x1803E55B0 (wistd--__function--__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180084E78 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0StoreFrontNotificationHelper@@QEAA@XZ @ 0x1803E54AC (--0StoreFrontNotificationHelper@@QEAA@XZ.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803E5714 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803E5CA0 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803E608C (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x1803E710C (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803E7454 (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803E7560 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803E75E8 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180430AB8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        HRESULT hrReason,
        const wchar_t *packageFullName,
        bool defaultToSuspend,
        unsigned int trialMinutes)
{
  int PackageInfoFromPackageFullName; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  PACKAGE_INFO *v10; // r14
  int v11; // ebx
  const wchar_t *StringRawBuffer; // rax
  HRESULT AppDisplayNameFromPackageFamilyName; // eax
  char *v14; // rax
  StoreFrontHelper *v15; // rcx
  char *v16; // rax
  StoreFrontNotificationHelper *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edx
  const wchar_t *v20; // rax
  StoreFrontHelper *v21; // rcx
  const wchar_t *v22; // r8
  const wchar_t *v23; // rbx
  const wchar_t *v24; // rax
  const wchar_t *v26; // rax
  Microsoft::WRL::Wrappers::HString packageFamilyName; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HString appDisplayName; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<StoreFrontNotificationHelper> spNotificationHelper; // [rsp+40h] [rbp-10h] BYREF
  PACKAGE_INFO *ppPackageInfo; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> shouldResumeApp; // [rsp+70h] [rbp+20h] BYREF

  HIDWORD(shouldResumeApp.buffer_) = HIDWORD(this);
  packageFamilyName.hstr_ = 0LL;
  LODWORD(shouldResumeApp.buffer_) = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     packageFullName,
                                     0x100u,
                                     (unsigned int *)&shouldResumeApp,
                                     &ppPackageInfo);
  v10 = ppPackageInfo;
  v11 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
            &packageFamilyName,
            (const wchar_t **)&ppPackageInfo->packageFamilyName,
            v9);
  CoTaskMemFree(v10);
  if ( v11 >= 0 )
  {
    appDisplayName.hstr_ = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(packageFamilyName.hstr_, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            &appDisplayName);
    v11 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x50u,
        "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        AppDisplayNameFromPackageFamilyName);
LABEL_36:
      WindowsDeleteString(appDisplayName.hstr_);
      appDisplayName.hstr_ = 0LL;
      goto LABEL_37;
    }
    spNotificationHelper.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotificationHelper);
    spNotificationHelper.ptr_ = 0LL;
    v14 = (char *)operator new(0x30uLL, &std::nothrow);
    shouldResumeApp.buffer_ = v14;
    if ( v14 )
    {
      StoreFrontNotificationHelper::StoreFrontNotificationHelper((StoreFrontNotificationHelper *)v14);
      shouldResumeApp.buffer_ = v16;
      v17 = (StoreFrontNotificationHelper *)v16;
      if ( v16 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 8LL))(v16);
      spNotificationHelper.ptr_ = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shouldResumeApp);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&shouldResumeApp);
    }
    switch ( hrReason )
    {
      case -2143326196:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, packageFullName);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 98;
          goto LABEL_43;
        }
        v26 = WindowsGetStringRawBuffer(packageFamilyName.hstr_, 0LL);
        v18 = StorePopup::ShowOfflineWarningDialog(v26);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 99;
          goto LABEL_43;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(
          (StoreFrontNotificationHelper *)v15,
          Trial_WelcomeReminder,
          packageFamilyName.hstr_,
          appDisplayName.hstr_,
          0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(
          (StoreFrontNotificationHelper *)v15,
          Trial_EndingReminder,
          packageFamilyName.hstr_,
          appDisplayName.hstr_,
          trialMinutes);
        break;
      case -2143322105:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, packageFullName);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 102;
          goto LABEL_43;
        }
        break;
      case -2143322103:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, packageFullName);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 88;
          goto LABEL_43;
        }
        v23 = WindowsGetStringRawBuffer(packageFamilyName.hstr_, 0LL);
        v24 = WindowsGetStringRawBuffer(appDisplayName.hstr_, 0LL);
        v18 = StorePopup::ShowTrialExpiredDialog(v24, v23);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 89;
          goto LABEL_43;
        }
        break;
      case -2143322008:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, packageFullName);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 107;
          goto LABEL_43;
        }
        v20 = WindowsGetStringRawBuffer(appDisplayName.hstr_, 0LL);
        if ( StorePopup::ShowConcurrencyLimitDialog(v20, (bool *)&shouldResumeApp) >= 0 )
        {
          if ( LOBYTE(shouldResumeApp.buffer_) )
          {
            WindowsGetStringRawBuffer(packageFamilyName.hstr_, 0LL);
            v18 = StoreFrontHelper::ResumeApp(v21, packageFullName, v22);
            v11 = v18;
            if ( v18 < 0 )
            {
              v19 = 111;
              goto LABEL_43;
            }
          }
        }
        break;
      default:
        if ( defaultToSuspend )
        {
          v18 = StoreFrontHelper::ForceAppShutdown(v15, packageFullName);
          v11 = v18;
          if ( v18 < 0 )
          {
            v19 = 118;
LABEL_43:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v19,
              "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
              v18);
            goto LABEL_35;
          }
        }
        break;
    }
    v11 = 0;
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotificationHelper);
    goto LABEL_36;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo(
    (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"GetFamilyNameFromPackageFullName failed with 0x%x",
    v11);
  wil::details::in1diag3::Return_Hr(retaddr, 0x4Du, "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp", v11);
LABEL_37:
  WindowsDeleteString(packageFamilyName.hstr_);
  return (unsigned int)v11;
}
