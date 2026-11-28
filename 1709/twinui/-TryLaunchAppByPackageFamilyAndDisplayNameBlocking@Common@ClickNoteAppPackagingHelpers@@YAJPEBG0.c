/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1803A0188
 * Callers:
 *     _lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator() @ 0x18039FE3C (_lambda_576b8cd1bae579509f54df7f3e4c9ab7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005E9CC (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019C8CC (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D23FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D8940 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18039FD70 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18039FFE0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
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
  HSTRING__ **v18; // rax
  HRESULT v19; // eax
  Windows::Internal::StateRepository::IApplicationResourceResolver *v20; // rbx
  HRESULT v21; // eax
  unsigned int v22; // edi
  Windows::Internal::StateRepository::IPackage *v23; // rbx
  HRESULT v24; // eax
  Windows::Internal::StateRepository::IPackageStatics *v25; // rbx
  HRESULT v26; // eax
  ITaskService *v27; // rbx
  HRESULT v28; // eax
  const wchar_t *StringRawBuffer; // rax
  HSTRING__ *hstr; // rbx
  HRESULT v31; // eax
  const wchar_t *v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> app; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > apps; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> applicationStatics; // [rsp+58h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolver> applicationResourceResolver; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> packageType; // [rsp+68h] [rbp-39h] OVERLAPPED BYREF
  unsigned int appsSize; // [rsp+70h] [rbp-31h] BYREF
  unsigned int packagesSize; // [rsp+74h] [rbp-2Dh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *> > packages; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamily> packageFamily; // [rsp+80h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> applicationResourceResolverStatics; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageStatics; // [rsp+90h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> packageFamilyStatics; // [rsp+98h] [rbp-9h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> > factory; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v54; // [rsp+B0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v53 = -2LL;
  applicationResourceResolver.ptr_ = packageFamilyName;
  factory.ptr_ = 0LL;
  v54.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v54,
    RuntimeClass_Windows_Internal_StateRepository_PackageFamily,
    0x2Fu,
    0x2Eu);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v54.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> >)&factory);
  v5 = v3;
  v54.hstr_ = 0LL;
  if ( v3 >= 0 )
  {
    applicationResourceResolverStatics.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v54,
      (const wchar_t **)&applicationResourceResolver,
      v4);
    v8 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationResourceResolverStatics);
    v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> *))ptr->ptr_[16].__vftable)(
           ptr,
           *(_QWORD *)(v8 + 24),
           &applicationResourceResolverStatics);
    v5 = v9;
    v54.hstr_ = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x27u,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v9);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationResourceResolverStatics);
      goto LABEL_63;
    }
    packageFamilyStatics.ptr_ = 0LL;
    v54.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v54,
      RuntimeClass_Windows_Internal_StateRepository_Package,
      0x29u,
      0x28u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
            v54.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> >)&packageFamilyStatics);
    v5 = v10;
    v54.hstr_ = 0LL;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2Cu,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v10);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
      goto LABEL_62;
    }
    packageFamily.ptr_ = 0LL;
    v11 = packageFamilyStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamily);
    v12 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageFamilyStatics *, Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamily> *))v11->TryGetByUserAndPackageFamilyName)(
            v11,
            applicationResourceResolverStatics.ptr_,
            &packageFamily);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2Eu,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v12);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamily);
      goto LABEL_61;
    }
    packageStatics.ptr_ = 0LL;
    v54.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v54,
      RuntimeClass_Windows_Internal_StateRepository_ApplicationResourceResolver,
      0x3Du,
      0x3Cu);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v54.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics> >)&packageStatics);
    v5 = v13;
    v54.hstr_ = 0LL;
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
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationStatics);
            v17 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageFamily *, _QWORD, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> *))v16->get__PackageFamilyID)(
                    v16,
                    v15,
                    &applicationStatics);
            v5 = v17;
            if ( v17 < 0 )
              break;
            v17 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IApplicationStatics *, unsigned int *))applicationStatics.ptr_->GetByUserAndApplicationUserModelId)(
                    applicationStatics.ptr_,
                    &appsSize);
            v5 = v17;
            if ( v17 < 0 )
            {
              v36 = 62;
              goto LABEL_56;
            }
            if ( appsSize == 1 || appsSize == 16 )
            {
              applicationResourceResolver.ptr_ = 0LL;
              Windows::Internal::StringReference::StringReference(
                (Windows::Internal::StringReference *)&v54,
                (const wchar_t (*)[45])RuntimeClass_Windows_Internal_StateRepository_Application);
              v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                      *v18,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> >)&applicationResourceResolver);
              v5 = v19;
              if ( v19 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x43u,
                  "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v19);
                goto LABEL_53;
              }
              package.ptr_ = 0LL;
              v20 = applicationResourceResolver.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
              v21 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IApplicationResourceResolver *, Windows::Internal::StateRepository::IApplicationStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *))v20->GetSquare310x310LogoLocalizedAsUri)(
                      v20,
                      applicationStatics.ptr_,
                      &package);
              v5 = v21;
              if ( v21 < 0 )
              {
                v35 = 69;
                goto LABEL_50;
              }
              v21 = package.ptr_->put__PackageID(package.ptr_, (__int64)&packages);
              v5 = v21;
              if ( v21 < 0 )
              {
                v35 = 71;
LABEL_50:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v35,
                  "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v21);
                goto LABEL_51;
              }
              v22 = 0;
              if ( LODWORD(packages.ptr_) )
              {
                while ( 1 )
                {
                  aumid.hstr_ = 0LL;
                  v23 = package.ptr_;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aumid);
                  v24 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackage *, _QWORD, Microsoft::WRL::Wrappers::HString *))v23->get__PackageID)(
                          v23,
                          v22,
                          &aumid);
                  v5 = v24;
                  if ( v24 < 0 )
                    break;
                  packagesSize = 0;
                  v24 = (*(__int64 (__fastcall **)(HSTRING__ *, unsigned int *))(*(_QWORD *)aumid.hstr_ + 704LL))(
                          aumid.hstr_,
                          &packagesSize);
                  v5 = v24;
                  if ( v24 < 0 )
                  {
                    v34 = 79;
                    goto LABEL_46;
                  }
                  if ( packagesSize != 1 )
                  {
                    packageType.ptr_ = 0LL;
                    v25 = packageStatics.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                    v26 = v25->Exists(v25, (__int64)aumid.hstr_, (unsigned __int8 *)&packageType);
                    v5 = v26;
                    if ( v26 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        0x57u,
                        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v26);
                      goto LABEL_43;
                    }
                    app.ptr_ = 0LL;
                    v27 = packageType.ptr_;
                    WindowsDeleteString(0LL);
                    app.ptr_ = 0LL;
                    v28 = ((__int64 (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> *))v27->Invoke)(
                            v27,
                            &app);
                    v5 = v28;
                    if ( v28 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        0x59u,
                        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v28);
                      goto LABEL_41;
                    }
                    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)app.ptr_, 0LL);
                    if ( CompareStringOrdinal(StringRawBuffer, -1, displayName, -1, 1) == 2 )
                    {
                      apps.ptr_ = 0LL;
                      hstr = aumid.hstr_;
                      WindowsDeleteString(0LL);
                      apps.ptr_ = 0LL;
                      v31 = (*(__int64 (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > *))(*(_QWORD *)hstr + 176LL))(
                              hstr,
                              &apps);
                      v5 = v31;
                      if ( v31 < 0 )
                      {
                        v33 = 96;
                      }
                      else
                      {
                        v32 = WindowsGetStringRawBuffer((HSTRING)apps.ptr_, 0LL);
                        v31 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v32);
                        v5 = v31;
                        if ( v31 >= 0 )
                        {
                          WindowsDeleteString((HSTRING)apps.ptr_);
                          apps.ptr_ = 0LL;
                          WindowsDeleteString((HSTRING)app.ptr_);
                          app.ptr_ = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aumid);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationResourceResolver);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationStatics);
                          v5 = 0;
                          goto LABEL_59;
                        }
                        v33 = 97;
                      }
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        v33,
                        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v31);
                      WindowsDeleteString((HSTRING)apps.ptr_);
                      apps.ptr_ = 0LL;
LABEL_41:
                      WindowsDeleteString((HSTRING)app.ptr_);
                      app.ptr_ = 0LL;
LABEL_43:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                      goto LABEL_47;
                    }
                    WindowsDeleteString((HSTRING)app.ptr_);
                    app.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&packageType);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aumid);
                  if ( ++v22 >= LODWORD(packages.ptr_) )
                    goto LABEL_31;
                }
                v34 = 75;
LABEL_46:
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  v34,
                  "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v24);
LABEL_47:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aumid);
LABEL_51:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
LABEL_53:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationResourceResolver);
                goto LABEL_57;
              }
LABEL_31:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationResourceResolver);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationStatics);
            if ( ++v15 >= HIDWORD(packages.ptr_) )
              goto LABEL_58;
          }
          v36 = 60;
LABEL_56:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v36,
            "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            v17);
LABEL_57:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationStatics);
        }
        else
        {
LABEL_58:
          v5 = -2147023728;
        }
        goto LABEL_59;
      }
      v14 = 56;
    }
    else
    {
      v14 = 52;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v13);
LABEL_59:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageStatics);
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x25u,
    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    v3);
LABEL_63:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v5;
}
