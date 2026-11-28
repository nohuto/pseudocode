/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804234B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180045EB8 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800A4B98 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801314A0 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EB980 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@PEAVAgileRef@01@@Z @ 0x180422EEC (--$AsAgile@UIStorageFileQueryResult@Search@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIStorageFileQ.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x180422F60 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180430768 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::get_NeighboringFilesQuery(
        CFileActivatedEventArgs *this,
        Windows::Storage::Search::IStorageFileQueryResult **ppNeighboringFilesQuery)
{
  Microsoft::WRL::AgileRef *p_punkThreadRef; // rcx
  HRESULT v5; // edi
  char SpinCount; // di
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *ptr; // rdi
  HRESULT v10; // eax
  HRESULT v11; // eax
  IStorageItemInternalAvailableCrossProcess *v12; // rdi
  HRESULT v13; // eax
  int CallingProcessHandle; // eax
  HRESULT PackageFamilyNameFromProcess; // eax
  unsigned int v16; // edx
  bool v17; // r14
  bool v18; // di
  const wchar_t *v19; // rdx
  HRESULT v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // rcx
  const char *v24; // r8
  unsigned int v25; // r9d
  Windows::Storage::Search::IStorageFileQueryResult *v26; // rdi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v27; // rax
  HRESULT v28; // eax
  Windows::Storage::Search::IStorageFileQueryResult *v29; // rcx
  Windows::Storage::Search::IStorageFileQueryResult *v30; // rcx
  HRESULT v31; // eax
  bool fFilterOnManifestKinds; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Search::IStorageFileQueryResult> spNeighboringFilesQuery; // [rsp+48h] [rbp-71h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spVectorView; // [rsp+58h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<INeighboringFilesQueryFactoryPriv> neighboringFilesQueryFactory; // [rsp+60h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+68h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spItem; // [rsp+70h] [rbp-49h] BYREF
  CAutoHandle<HBITMAP__ *> v40; // [rsp+78h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> tempInspectable; // [rsp+80h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spItemInternal; // [rsp+88h] [rbp-31h] BYREF
  unsigned int cItems; // [rsp+90h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+98h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v45; // [rsp+B0h] [rbp-9h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  p_punkThreadRef = (Microsoft::WRL::AgileRef *)&this->_punkThreadRef;
  *ppNeighboringFilesQuery = 0LL;
  if ( p_punkThreadRef->ptr_ )
    return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(
                           p_punkThreadRef,
                           &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                           (void **)ppNeighboringFilesQuery);
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
  SpinCount = this->_csNeighboringFiles.SpinCount;
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
  if ( !SpinCount )
  {
    spVectorView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorView);
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)&this->CThreadRefTaker,
           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
           (void **)&spVectorView.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 61;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
        v7);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorView);
      return (unsigned int)v5;
    }
    v7 = spVectorView.ptr_->get_Size(spVectorView.ptr_, &cItems);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 64;
      goto LABEL_8;
    }
    if ( cItems == 1 )
    {
      ptr = spVectorView.ptr_;
      spItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
      v10 = ptr->GetAt(ptr, 0, &spItem.ptr_);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x45u,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v10);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
        goto LABEL_52;
      }
      spItemInternal.ptr_ = 0LL;
      v11 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
              &spItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> >)&spItemInternal);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x48u,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v11);
LABEL_50:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemInternal);
        goto LABEL_51;
      }
      v12 = spItemInternal.ptr_;
      spShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
      v13 = v12->GetShellItem(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spShellItem.ptr_);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Cu,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v13);
LABEL_49:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
        goto LABEL_50;
      }
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shProcess);
      CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                               0x1000u,
                               RCC_ASSERT_IF_RUNTIMEBROKER,
                               &shProcess._obj);
      v5 = 0;
      if ( CallingProcessHandle < 0 )
        v5 = CallingProcessHandle;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Fu,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v5);
LABEL_48:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
        goto LABEL_49;
      }
      memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
      spszPackageFamilyName._cchStringData = -1LL;
      spszPackageFamilyName._cchStringDataCapacity = -1LL;
      PackageFamilyNameFromProcess = CallerIdentity::GetPackageFamilyNameFromProcess(
                                       shProcess._obj,
                                       &spszPackageFamilyName._pszStringData);
      v5 = PackageFamilyNameFromProcess;
      if ( PackageFamilyNameFromProcess < 0 )
      {
        v16 = 82;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          PackageFamilyNameFromProcess);
LABEL_47:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
        goto LABEL_48;
      }
      PackageFamilyNameFromProcess = CallerIdentity::IsProcessAppContainer(shProcess._obj, &fFilterOnManifestKinds);
      v5 = PackageFamilyNameFromProcess;
      if ( PackageFamilyNameFromProcess < 0 )
      {
        v16 = 85;
        goto LABEL_24;
      }
      v17 = fFilterOnManifestKinds;
      if ( fFilterOnManifestKinds )
      {
        v18 = 0;
        Microsoft::WRL::WeakRef::WeakRef(&v40);
        if ( (int)CallerIdentity::GetImpersonationTokenFromProcess(shProcess._obj, 0, (void **)&v40._obj) >= 0 )
        {
          CapabilityCheckHelpers::CapabilityCheck(v40._obj, v19, &fFilterOnManifestKinds);
          v18 = fFilterOnManifestKinds;
        }
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&v40);
        if ( v18 )
          v17 = 0;
      }
      tempInspectable.ptr_ = 0LL;
      neighboringFilesQueryFactory.ptr_ = 0LL;
      v45.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v45,
        RuntimeClass_Windows_Storage_NeighboringFilesQueryFactory,
        0x2Du,
        0x2Cu);
      v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
              v45.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&tempInspectable);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 95;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v20);
LABEL_46:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&neighboringFilesQueryFactory);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tempInspectable);
        goto LABEL_47;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&neighboringFilesQueryFactory);
      v20 = tempInspectable.ptr_->QueryInterface(
              tempInspectable.ptr_,
              &GUID_a9c88282_c261_4c26_ae97_21a4c8a3e19b,
              (void **)&neighboringFilesQueryFactory);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 97;
        goto LABEL_34;
      }
      spNeighboringFilesQuery.ptr_ = 0LL;
      v5 = neighboringFilesQueryFactory.ptr_->CreateNeighboringFilesQuery(
             neighboringFilesQueryFactory.ptr_,
             spShellItem.ptr_,
             spszPackageFamilyName._pszStringData,
             v17,
             &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
             (void **)&spNeighboringFilesQuery);
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x66u,
          "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
          v5);
        goto LABEL_44;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
      if ( !LOBYTE(this->_csNeighboringFiles.SpinCount) )
      {
        if ( this->_csNeighboringFiles.LockSemaphore )
          MicrosoftTelemetryAssertTriggeredNoArgs(v23, v22, v24, v25);
        v26 = spNeighboringFilesQuery.ptr_;
        if ( spNeighboringFilesQuery.ptr_ )
        {
          v40._obj = (HBITMAP__ *)&this->_csNeighboringFiles.LockSemaphore;
          v27 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&v40);
          v28 = Microsoft::WRL::AsAgile<Windows::Storage::Search::IStorageFileQueryResult>(v26, v27);
          v5 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x6Fu,
              "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
              v28);
            LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
LABEL_44:
            v29 = spNeighboringFilesQuery.ptr_;
            if ( spNeighboringFilesQuery.ptr_ )
            {
              spNeighboringFilesQuery.ptr_ = 0LL;
              v29->Release(v29);
            }
            goto LABEL_46;
          }
        }
        LOBYTE(this->_csNeighboringFiles.SpinCount) = 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
      v30 = spNeighboringFilesQuery.ptr_;
      if ( spNeighboringFilesQuery.ptr_ )
      {
        spNeighboringFilesQuery.ptr_ = 0LL;
        v30->Release(v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&neighboringFilesQueryFactory);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tempInspectable);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
      CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shProcess);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItemInternal);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
      LOBYTE(this->_csNeighboringFiles.SpinCount) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorView);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
  if ( this->_csNeighboringFiles.LockSemaphore
    && (v31 = Microsoft::WRL::AgileRef::InternalResolve(
                (Microsoft::WRL::AgileRef *)&this->_csNeighboringFiles.LockSemaphore,
                &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                (void **)ppNeighboringFilesQuery),
        v5 = v31,
        v31 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x83u,
      "onecoreuap\\shell\\lib\\activationeventsshell\\fileactivated.cpp",
      v31);
  }
  else
  {
    v5 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spMarshalCallerFileQuery);
  return (unsigned int)v5;
}
