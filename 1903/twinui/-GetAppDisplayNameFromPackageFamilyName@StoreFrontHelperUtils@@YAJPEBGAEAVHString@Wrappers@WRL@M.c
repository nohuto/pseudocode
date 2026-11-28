/*
 * XREFs of ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803E608C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18002BD2C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150C6C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18036F4B8 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
        const wchar_t *packageFamilyName,
        Microsoft::WRL::Wrappers::HString *appDisplayName)
{
  HSTRING__ **v4; // rax
  int v5; // eax
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> *v6; // rcx
  int v7; // edi
  Windows::Internal::StateRepository::IApplicationStatics *ptr; // rbx
  int v9; // eax
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> *v10; // rbx
  Windows::Internal::StateRepository::IApplicationResourceResolverStatics *v11; // rbx
  int v12; // eax
  Windows::Internal::StateRepository::IApplicationResourceResolver *v13; // rbx
  unsigned int size; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolver> appResResolver; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > apps; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> appResStatics; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> stateRepApp; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> stateRepAppStatics; // [rsp+58h] [rbp+Fh] BYREF
  Windows::Internal::StringReference v21; // [rsp+60h] [rbp+17h] BYREF

  stateRepAppStatics.ptr_ = 0LL;
  stateRepApp.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v21,
    (const wchar_t (*)[45])RuntimeClass_Windows_Internal_StateRepository_Application);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v4,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> >)&stateRepAppStatics);
  v6 = 0LL;
  v7 = v5;
  apps.ptr_ = 0LL;
  if ( v5 >= 0 )
  {
    ptr = stateRepAppStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&apps);
    Windows::Internal::StringReference::_ConstructorHelper(&v21, packageFamilyName);
    v9 = ptr->FindByUserAndPackageFamilyName(ptr, 0LL, v21._hstring, &apps.ptr_);
    v6 = apps.ptr_;
    v7 = v9;
  }
  size = 0;
  if ( v7 >= 0 )
  {
    v7 = v6->get_Size(v6, &size);
    if ( v7 >= 0 )
    {
      if ( !size )
      {
        appResStatics.ptr_ = 0LL;
        v7 = -2143326191;
        appResResolver.ptr_ = 0LL;
LABEL_16:
        StoreFrontHelperTelemetry::TraceLoggingInfo(
          (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"GetAppDisplayNameFromPackageFamilyName failed with 0x%x",
          v7);
        goto LABEL_17;
      }
      if ( size > 1 )
        v7 = -2143326192;
      if ( v7 >= 0 )
      {
        v10 = apps.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stateRepApp);
        v7 = v10->GetAt(v10, 0, &stateRepApp.ptr_);
      }
    }
  }
  v11 = 0LL;
  appResStatics.ptr_ = 0LL;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v21._header.Reserved.Reserved2[16] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&v21,
      RuntimeClass_Windows_Internal_StateRepository_ApplicationResourceResolver,
      0x3Du,
      0x3Cu);
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            *(HSTRING__ **)&v21._header.Reserved.Reserved2[16],
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> >)&appResStatics);
    v11 = appResStatics.ptr_;
    v7 = v12;
  }
  appResResolver.ptr_ = 0LL;
  if ( v7 < 0 )
    goto LABEL_16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appResResolver);
  v7 = v11->Create(v11, stateRepApp.ptr_, &appResResolver.ptr_);
  if ( v7 < 0 )
    goto LABEL_16;
  v13 = appResResolver.ptr_;
  WindowsDeleteString(appDisplayName->hstr_);
  appDisplayName->hstr_ = 0LL;
  v7 = v13->GetDisplayNameLocalized(v13, &appDisplayName->hstr_);
  if ( v7 < 0 )
    goto LABEL_16;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appResResolver);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appResStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&apps);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stateRepApp);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&stateRepAppStatics);
  return (unsigned int)v7;
}
