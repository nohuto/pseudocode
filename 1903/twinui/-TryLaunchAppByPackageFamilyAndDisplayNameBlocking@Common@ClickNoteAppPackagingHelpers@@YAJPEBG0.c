/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18036F764
 * Callers:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C0644 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18002BD2C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800645FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150C6C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150CB0 (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18036F4B8 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18036F5EC (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=16
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        Windows::Internal::StateRepository::IApplicationResourceResolver *packageFamilyName,
        const wchar_t *displayName)
{
  HRESULT v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> *ptr; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  Windows::Internal::StateRepository::IPackageFamilyStatics *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // esi
  Windows::Internal::StateRepository::IPackageFamily *v16; // rbx
  HRESULT v17; // eax
  __int64 v18; // rcx
  HSTRING__ **v19; // rax
  HRESULT v20; // eax
  Windows::Internal::StateRepository::IApplicationResourceResolver *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edi
  Windows::Internal::StateRepository::IPackage *v24; // rbx
  HRESULT v25; // eax
  Windows::Internal::StateRepository::IPackageStatics *v26; // rbx
  HRESULT v27; // eax
  IImmersiveWindowManager *v28; // rbx
  HRESULT v29; // eax
  const wchar_t *StringRawBuffer; // rax
  HSTRING__ *hstr; // rbx
  HRESULT v33; // eax
  const wchar_t *v34; // rax
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> app; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > apps; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> applicationStatics; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolver> applicationResourceResolver; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> packageType; // [rsp+68h] [rbp-39h] OVERLAPPED BYREF
  unsigned int appsSize; // [rsp+70h] [rbp-31h] BYREF
  unsigned int packagesSize; // [rsp+74h] [rbp-2Dh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *> > packages; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamily> packageFamily; // [rsp+80h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> applicationResourceResolverStatics; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageStatics; // [rsp+90h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> packageFamilyStatics; // [rsp+98h] [rbp-9h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> > factory; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v54; // [rsp+A8h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v55; // [rsp+B0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v54 = -2LL;
  applicationResourceResolver.ptr_ = packageFamilyName;
  factory.ptr_ = 0LL;
  v55.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v55,
    RuntimeClass_Windows_Internal_StateRepository_PackageFamily,
    0x2Fu,
    0x2Eu);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v55.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> >)&factory);
  v5 = v3;
  v55.hstr_ = 0LL;
  if ( v3 >= 0 )
  {
    applicationResourceResolverStatics.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v55,
      (const wchar_t **)&applicationResourceResolver,
      v4);
    v8 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationResourceResolverStatics);
    v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> *))ptr->ptr_[16].__vftable)(
           ptr,
           *(_QWORD *)(v8 + 24),
           &applicationResourceResolverStatics);
    v5 = v9;
    v55.hstr_ = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2Au,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v9);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationResourceResolverStatics);
      goto LABEL_38;
    }
    packageFamilyStatics.ptr_ = 0LL;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v55,
      RuntimeClass_Windows_Internal_StateRepository_Package,
      0x29u,
      0x28u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
            v55.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> >)&packageFamilyStatics);
    v5 = v10;
    v55.hstr_ = 0LL;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2Fu,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v10);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageFamilyStatics);
      goto LABEL_37;
    }
    packageFamily.ptr_ = 0LL;
    v11 = packageFamilyStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageFamily);
    v12 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageFamilyStatics *, Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamily> *))v11->GetByUserAndPackageFamilyName)(
            v11,
            applicationResourceResolverStatics.ptr_,
            &packageFamily);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31u,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v12);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageFamily);
      goto LABEL_36;
    }
    packageStatics.ptr_ = 0LL;
    v55.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v55,
      RuntimeClass_Windows_Internal_StateRepository_ApplicationResourceResolver,
      0x3Du,
      0x3Cu);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v55.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> >)&packageStatics);
    v5 = v13;
    v55.hstr_ = 0LL;
    if ( v13 >= 0 )
    {
      v13 = packageFamily.ptr_->put__PackageFamilyID(packageFamily.ptr_, (__int64)&packages.ptr_ + 4);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v15 = 0;
        if ( HIDWORD(packages.ptr_) )
        {
          while ( 1 )
          {
            applicationStatics.ptr_ = 0LL;
            v16 = packageFamily.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationStatics);
            v17 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageFamily *, _QWORD, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> *))v16->get__PackageFamilyID)(
                    v16,
                    v15,
                    &applicationStatics);
            v5 = v17;
            if ( v17 < 0 )
              break;
            v17 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IApplicationStatics *, unsigned int *))applicationStatics.ptr_->ExistsByUserAndPackageFamilyName)(
                    applicationStatics.ptr_,
                    &appsSize);
            v5 = v17;
            if ( v17 < 0 )
            {
              v38 = 65;
              goto LABEL_61;
            }
            if ( appsSize <= 0x20 )
            {
              v18 = 0x100010002LL;
              if ( _bittest64(&v18, appsSize) )
              {
                applicationResourceResolver.ptr_ = 0LL;
                Windows::Internal::StringReference::StringReference(
                  (Windows::Internal::StringReference *)&v55,
                  (const wchar_t (*)[45])RuntimeClass_Windows_Internal_StateRepository_Application);
                v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                        *v19,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> >)&applicationResourceResolver);
                v5 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x48u,
                    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    v20);
                  goto LABEL_58;
                }
                package.ptr_ = 0LL;
                v21 = applicationResourceResolver.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                v22 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IApplicationResourceResolver *, Windows::Internal::StateRepository::IApplicationStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *))v21->GetSquare310x310LogoLocalizedAsUri)(
                        v21,
                        applicationStatics.ptr_,
                        &package);
                v5 = v22;
                if ( v22 < 0 )
                {
                  v37 = 74;
                  goto LABEL_55;
                }
                v22 = package.ptr_->put__PackageID(package.ptr_, (__int64)&packages);
                v5 = v22;
                if ( v22 < 0 )
                {
                  v37 = 76;
LABEL_55:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v37,
                    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    v22);
                  goto LABEL_56;
                }
                v23 = 0;
                if ( LODWORD(packages.ptr_) )
                {
                  while ( 1 )
                  {
                    aumid.hstr_ = 0LL;
                    v24 = package.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
                    v25 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackage *, _QWORD, Microsoft::WRL::Wrappers::HString *))v24->get__PackageID)(
                            v24,
                            v23,
                            &aumid);
                    v5 = v25;
                    if ( v25 < 0 )
                      break;
                    packagesSize = 0;
                    v25 = (*(__int64 (__fastcall **)(HSTRING__ *, unsigned int *))(*(_QWORD *)aumid.hstr_ + 800LL))(
                            aumid.hstr_,
                            &packagesSize);
                    v5 = v25;
                    if ( v25 < 0 )
                    {
                      v36 = 84;
                      goto LABEL_51;
                    }
                    if ( packagesSize != 1 )
                    {
                      packageType.ptr_ = 0LL;
                      v26 = packageStatics.ptr_;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                      v27 = v26->Exists(v26, (__int64)aumid.hstr_, (unsigned __int8 *)&packageType);
                      v5 = v27;
                      if ( v27 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          0x5Cu,
                          "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          v27);
                        goto LABEL_48;
                      }
                      app.ptr_ = 0LL;
                      v28 = packageType.ptr_;
                      WindowsDeleteString(0LL);
                      app.ptr_ = 0LL;
                      v29 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> *))v28->__vftable[1].AddRef)(
                              v28,
                              &app);
                      v5 = v29;
                      if ( v29 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          0x5Eu,
                          "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          v29);
                        goto LABEL_46;
                      }
                      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)app.ptr_, 0LL);
                      if ( CompareStringOrdinal(StringRawBuffer, -1, displayName, -1, 1) == 2 )
                      {
                        apps.ptr_ = 0LL;
                        hstr = aumid.hstr_;
                        WindowsDeleteString(0LL);
                        apps.ptr_ = 0LL;
                        v33 = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > *))(*(_QWORD *)hstr + 272LL))(
                                hstr,
                                &apps);
                        v5 = v33;
                        if ( v33 < 0 )
                        {
                          v35 = 101;
                        }
                        else
                        {
                          v34 = WindowsGetStringRawBuffer((HSTRING)apps.ptr_, 0LL);
                          v33 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v34);
                          v5 = v33;
                          if ( v33 >= 0 )
                          {
                            WindowsDeleteString((HSTRING)apps.ptr_);
                            apps.ptr_ = 0LL;
                            WindowsDeleteString((HSTRING)app.ptr_);
                            app.ptr_ = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationResourceResolver);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationStatics);
                            v5 = 0;
                            goto LABEL_34;
                          }
                          v35 = 102;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v35,
                          "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          v33);
                        WindowsDeleteString((HSTRING)apps.ptr_);
                        apps.ptr_ = 0LL;
LABEL_46:
                        WindowsDeleteString((HSTRING)app.ptr_);
                        app.ptr_ = 0LL;
LABEL_48:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                        goto LABEL_52;
                      }
                      WindowsDeleteString((HSTRING)app.ptr_);
                      app.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
                    if ( ++v23 >= LODWORD(packages.ptr_) )
                      goto LABEL_31;
                  }
                  v36 = 80;
LABEL_51:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v36,
                    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    v25);
LABEL_52:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aumid);
LABEL_56:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
LABEL_58:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationResourceResolver);
                  goto LABEL_62;
                }
LABEL_31:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationResourceResolver);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationStatics);
            if ( ++v15 >= HIDWORD(packages.ptr_) )
              goto LABEL_33;
          }
          v38 = 63;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v38,
            "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            v17);
LABEL_62:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationStatics);
        }
        else
        {
LABEL_33:
          v5 = -2147023728;
        }
        goto LABEL_34;
      }
      v14 = 59;
    }
    else
    {
      v14 = 55;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v13);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageStatics);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x28u,
    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    v3);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v5;
}
