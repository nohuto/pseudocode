/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C4D10
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803C5440 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__ea_1803C5440.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803C54C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__ea_1803C54C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176A0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004E6B0 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0StoreFrontNotificationHelper@@QEAA@XZ @ 0x1803C4AF4 (--0StoreFrontNotificationHelper@@QEAA@XZ.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803C4BD4 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803C510C (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803C5654 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x1803C66E4 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803C6A2C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803C6B38 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803C6BC0 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180415F5C (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        CallerIdentity *a3,
        char a4,
        unsigned int a5)
{
  int PackageInfoFromPackageFullName; // eax
  void *v9; // r14
  int v10; // ebx
  StoreFrontHelperUtils *StringRawBuffer; // rax
  struct Microsoft::WRL::Wrappers::HString *v12; // r8
  int AppDisplayNameFromPackageFamilyName; // eax
  StoreFrontNotificationHelper *v14; // rax
  StoreFrontHelper *v15; // rcx
  StoreFrontNotificationHelper *v16; // rax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  StorePopup *v20; // rax
  bool *v21; // r8
  StoreFrontHelper *v22; // rcx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // rbx
  StorePopup *v25; // rax
  const unsigned __int16 *v26; // r8
  StorePopup *v28; // rax
  const unsigned __int16 *v29; // rdx
  struct PACKAGE_INFO **v30; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v32; // [rsp+38h] [rbp-18h] BYREF
  __int64 v33; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  StoreFrontNotificationHelper *v36; // [rsp+70h] [rbp+20h] BYREF

  HIDWORD(v36) = HIDWORD(this);
  string = 0LL;
  LODWORD(v36) = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a3,
                                     (const unsigned __int16 *)0x100,
                                     (unsigned int)&v36,
                                     (unsigned int *)&pv,
                                     v30);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)pv + 3);
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v32 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            (const unsigned __int16 *)&v32,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        (const char *)(unsigned int)AppDisplayNameFromPackageFamilyName);
LABEL_36:
      WindowsDeleteString(v32);
      v32 = 0LL;
      goto LABEL_37;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v33 = 0LL;
    v14 = (StoreFrontNotificationHelper *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v14;
    if ( v14 )
    {
      v16 = StoreFrontNotificationHelper::StoreFrontNotificationHelper(v14);
      v36 = v16;
      v17 = (__int64)v16;
      if ( v16 )
        (*(void (__fastcall **)(StoreFrontNotificationHelper *))(*(_QWORD *)v16 + 8LL))(v16);
      v33 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v36);
    }
    switch ( a2 )
    {
      case -2143326196:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, (const unsigned __int16 *)a3);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 98LL;
          goto LABEL_43;
        }
        v28 = (StorePopup *)WindowsGetStringRawBuffer(string, 0LL);
        v18 = StorePopup::ShowOfflineWarningDialog(v28, v29);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 99LL;
          goto LABEL_43;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v15, 0LL, string, v32, 0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v15, 1LL, string, v32, a5);
        break;
      case -2143322105:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, (const unsigned __int16 *)a3);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 102LL;
          goto LABEL_43;
        }
        break;
      case -2143322103:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, (const unsigned __int16 *)a3);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 88LL;
          goto LABEL_43;
        }
        v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v25 = (StorePopup *)WindowsGetStringRawBuffer(v32, 0LL);
        v18 = StorePopup::ShowTrialExpiredDialog(v25, v24, v26);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 89LL;
          goto LABEL_43;
        }
        break;
      case -2143322008:
        v18 = StoreFrontHelper::ForceAppShutdown(v15, (const unsigned __int16 *)a3);
        v10 = v18;
        if ( v18 < 0 )
        {
          v19 = 107LL;
          goto LABEL_43;
        }
        v20 = (StorePopup *)WindowsGetStringRawBuffer(v32, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v20, (const unsigned __int16 *)&v36, v21) >= 0 )
        {
          if ( (_BYTE)v36 )
          {
            WindowsGetStringRawBuffer(string, 0LL);
            v18 = StoreFrontHelper::ResumeApp(v22, (const unsigned __int16 *)a3, v23);
            v10 = v18;
            if ( v18 < 0 )
            {
              v19 = 111LL;
              goto LABEL_43;
            }
          }
        }
        break;
      default:
        if ( a4 )
        {
          v18 = StoreFrontHelper::ForceAppShutdown(v15, (const unsigned __int16 *)a3);
          v10 = v18;
          if ( v18 < 0 )
          {
            v19 = 118LL;
LABEL_43:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v19,
              (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_35;
          }
        }
        break;
    }
    v10 = 0;
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    goto LABEL_36;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_37:
  WindowsDeleteString(string);
  return (unsigned int)v10;
}
