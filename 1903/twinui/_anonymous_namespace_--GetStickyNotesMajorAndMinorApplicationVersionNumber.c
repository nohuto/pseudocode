/*
 * XREFs of _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x18002BA5C
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002BC84 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18002BD2C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(
        unsigned int *majorVersionNumber,
        unsigned int *minorVersionNumber)
{
  HSTRING__ **v4; // rax
  int v5; // eax
  Microsoft::WRL::Details::Dummy v6; // r8
  unsigned int v7; // ebx
  Windows::ApplicationModel::PackageVersion v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  Windows::Management::Deployment::IPackageManager *ptr; // rbx
  int v13; // eax
  Windows::ApplicationModel::IPackageId *v14; // rbx
  int v15; // eax
  Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Package *> *v16; // rbx
  int v17; // eax
  HRESULT v19; // r9d
  unsigned int v20; // edx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  unsigned int v23; // edx
  HRESULT v24; // r9d
  HRESULT v25; // r9d
  unsigned int v26; // edx
  unsigned int v27; // edx
  HRESULT v28; // r9d
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Package *> > packageInfoIterator; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::IPackageId> packageId; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::IPackage> packageInfo; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Package *> > packages; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager> spPackageManager; // [rsp+58h] [rbp-9h] BYREF
  Windows::ApplicationModel::PackageVersion packageVersion; // [rsp+60h] [rbp-1h] BYREF
  _WORD v35[4]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v36; // [rsp+70h] [rbp+Fh]
  Windows::Internal::StringReference v37; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v36 = -2LL;
  *majorVersionNumber = 0;
  *minorVersionNumber = 0;
  packageVersion = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v37,
    (const wchar_t (*)[45])RuntimeClass_Windows_Management_Deployment_PackageManager);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
         *v4,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager> >)&packageVersion);
  v7 = v5;
  if ( v5 < 0 )
  {
    v19 = v5;
    v20 = 211;
LABEL_22:
    wil::details::in1diag3::Return_Hr(retaddr, v20, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v19);
    goto LABEL_19;
  }
  v8 = packageVersion;
  if ( !*(_QWORD *)&packageVersion )
  {
    v7 = -2147467261;
    v19 = -2147467261;
    v20 = 212;
    goto LABEL_22;
  }
  spPackageManager.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&v37,
    &c_stickyNotesAppFamilyName,
    v6);
  v10 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageManager);
  v11 = (*(__int64 (__fastcall **)(Windows::ApplicationModel::PackageVersion, _QWORD, _QWORD, Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager> *))(**(_QWORD **)&v8 + 160LL))(
          v8,
          0LL,
          *(_QWORD *)(v10 + 24),
          &spPackageManager);
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = v11;
    v22 = 215;
LABEL_25:
    wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v21);
    goto LABEL_18;
  }
  ptr = spPackageManager.ptr_;
  if ( !spPackageManager.ptr_ )
  {
    v7 = -2147467261;
    v21 = -2147467261;
    v22 = 216;
    goto LABEL_25;
  }
  packageId.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageId);
  v13 = ((__int64 (__fastcall *)(Windows::Management::Deployment::IPackageManager *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::IPackageId> *))ptr->AddPackageAsync)(
          ptr,
          &packageId);
  v7 = v13;
  if ( v13 < 0 )
  {
    v23 = 219;
LABEL_29:
    v24 = v13;
    goto LABEL_30;
  }
  if ( !packageId.ptr_ )
  {
    v7 = -2147467261;
    v24 = -2147467261;
    v23 = 220;
LABEL_30:
    wil::details::in1diag3::Return_Hr(retaddr, v23, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v24);
    goto LABEL_17;
  }
  LOBYTE(packageInfoIterator.ptr_) = 0;
  v13 = packageId.ptr_->get_Version(packageId.ptr_, (Windows::ApplicationModel::PackageVersion *)&packageInfoIterator);
  v7 = v13;
  if ( v13 < 0 )
  {
    v23 = 223;
    goto LABEL_29;
  }
  if ( !LOBYTE(packageInfoIterator.ptr_) )
  {
    v7 = -2147467259;
    goto LABEL_17;
  }
  packages.ptr_ = 0LL;
  v14 = packageId.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packages);
  v15 = v14->get_Name(v14, (HSTRING__ **)&packages);
  v7 = v15;
  if ( v15 < 0 )
  {
    v25 = v15;
    v26 = 227;
LABEL_34:
    wil::details::in1diag3::Return_Hr(retaddr, v26, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v25);
    goto LABEL_16;
  }
  v16 = packages.ptr_;
  if ( !packages.ptr_ )
  {
    v7 = -2147467261;
    v25 = -2147467261;
    v26 = 228;
    goto LABEL_34;
  }
  packageInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageInfo);
  v17 = v16->First(
          v16,
          (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Package *> **)&packageInfo);
  v7 = v17;
  if ( v17 < 0 )
  {
    v27 = 231;
LABEL_38:
    v28 = v17;
    goto LABEL_39;
  }
  if ( !packageInfo.ptr_ )
  {
    v7 = -2147467261;
    v28 = -2147467261;
    v27 = 232;
LABEL_39:
    wil::details::in1diag3::Return_Hr(retaddr, v27, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v28);
    goto LABEL_15;
  }
  v17 = packageInfo.ptr_->get_InstalledLocation(packageInfo.ptr_, (Windows::Storage::IStorageFolder **)v35);
  v7 = v17;
  if ( v17 < 0 )
  {
    v27 = 235;
    goto LABEL_38;
  }
  *majorVersionNumber = v35[0];
  *minorVersionNumber = v35[1];
  v7 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageInfo);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packages);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageId);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageManager);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageVersion);
  return v7;
}
