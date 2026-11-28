/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803898A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180388000 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager,
        Windows::ApplicationModel::DataTransfer::IDataPackage **ppDataPackage)
{
  wchar_t **v6; // r14
  int StringWithSourceTitle; // ebx
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rbx
  IDataTransferBroker_vtbl *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int16 v11; // r8
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v13; // rbx
  __int64 v14; // rax
  unsigned __int16 v15; // r8
  unsigned int v16; // edx
  Microsoft::WRL::Details::Dummy v17; // r8
  int v18; // eax
  unsigned int v19; // edx
  void *v20; // rcx
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v21; // rbx
  __int64 v22; // rax
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v23; // rbx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v24; // rbx
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v25; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *v26; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *v27; // rax
  Microsoft::WRL::Details::ModuleBase *v28; // rcx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v29; // rbx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v30; // rbx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v31; // rdi
  wchar_t *hInstance; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v34; // [rsp+30h] [rbp-D0h]
  wchar_t v35; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *plen; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet> spPropSet; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > sprgFileTypes; // [rsp+60h] [rbp-A0h] BYREF
  SOURCE_TYPE st; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppID; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spFakeProvider; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+90h] [rbp-70h] BYREF
  HSTRING__ *v44; // [rsp+A8h] [rbp-58h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING__ *activatableClassId; // [rsp+C8h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v47; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t szDescription[256]; // [rsp+F0h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)&this->_spunkSite);
  v6 = (wchar_t **)&this->gap8;
  if ( *(_QWORD *)&this->gap8 )
    goto LABEL_45;
  spDataPackage.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszTitle,
    RuntimeClass_Windows_ApplicationModel_DataTransfer_DataPackage,
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            activatableClassId,
                            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> >)&spDataPackage);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_44;
  ptr = spDataPackage.ptr_;
  spPropSet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropSet);
  StringWithSourceTitle = ptr->get_Properties(ptr, &spPropSet.ptr_);
  if ( StringWithSourceTitle >= 0 )
  {
    memset(&spszSourceAppID, 0, sizeof(spszSourceAppID));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppID);
    v9 = pSharingManager->__vftable;
    v10 = -1LL;
    spszSourceAppID._cchStringData = -1LL;
    spszSourceAppID._cchStringDataCapacity = -1LL;
    StringWithSourceTitle = v9->GetSourceAppInfo(pSharingManager, &st, &spszSourceAppID._pszStringData);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppID);
      goto LABEL_43;
    }
    memset(&spszTitle, 0, sizeof(spszTitle));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&CLSID_OpenControlPanel,
           0xAB8u,
           v11,
           (const wchar_t **)&plen,
           &v35) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                &spszTitle,
                                plen,
                                v35);
    }
    if ( StringWithSourceTitle < 0
      || (v13 = spPropSet.ptr_,
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
            &spszTitle,
            v12),
          StringWithSourceTitle = v13->put_Title(v13, *(HSTRING__ **)(v14 + 24)),
          StringWithSourceTitle < 0) )
    {
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
      goto LABEL_42;
    }
    memset(&spszDescription, 0, sizeof(spszDescription));
    if ( (st & 0xFFFFFFFD) != 0 )
    {
      switch ( st )
      {
        case 1:
          v16 = 2783;
          break;
        case 3:
          v16 = 2781;
          break;
        case 4:
          v16 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HMODULE)&CLSID_OpenControlPanel,
              v16,
              v15,
              (const wchar_t **)&plen,
              &v35) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v21 = spPropSet.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, &spszDescription, v17);
          StringWithSourceTitle = v21->put_Description(v21, *(HSTRING__ **)(v22 + 24));
        }
        goto LABEL_26;
      }
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszDescription,
              plen,
              v35);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                st,
                                spszSourceAppID._pszStringData,
                                (HWND__ *)this->refCount_.refCount,
                                Short,
                                2780,
                                szDescription,
                                v34);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
        if ( StringWithSourceTitle >= 0 )
        {
          v23 = spPropSet.ptr_;
          sprgFileTypes.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprgFileTypes);
          StringWithSourceTitle = v23->get_FileTypes(v23, &sprgFileTypes.ptr_);
          if ( StringWithSourceTitle >= 0 )
          {
            v24 = sprgFileTypes.ptr_;
            v44 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
              L".png",
              5u,
              4u);
            StringWithSourceTitle = v24->Append(v24, v44);
            if ( StringWithSourceTitle >= 0 )
            {
              v25 = 0LL;
              v26 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)operator new(0x18uLL, &std::nothrow);
              v27 = 0LL;
              if ( v26 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>(v26);
                v28 = Microsoft::WRL::Details::ModuleBase::module_;
                v26->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler>::`vftable';
                if ( v28 )
                  v28->IncrementObjectCount(v28);
                v25 = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler *)v26;
                v26->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest____::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_6098b51e7cafea29e0f83be2004f8dec___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest___::_vftable_;
                v27 = v26;
              }
              spFakeProvider.ptr_ = v25;
              if ( v27 )
              {
                v29 = spDataPackage.ptr_;
                v44 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
                  L"Shell IDList Array",
                  0x13u,
                  0x12u);
                StringWithSourceTitle = v29->SetDataProvider(v29, v44, v25);
                if ( StringWithSourceTitle >= 0 )
                {
                  v30 = spDataPackage.ptr_;
                  v44 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
                    L"Bitmap",
                    7u,
                    6u);
                  StringWithSourceTitle = v30->SetDataProvider(v30, v44, v25);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v31 = spDataPackage.ptr_;
                    if ( *v6 != (wchar_t *)spDataPackage.ptr_ )
                    {
                      plen = (wchar_t *)spDataPackage.ptr_;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&plen);
                      plen = *v6;
                      *v6 = (wchar_t *)v31;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plen);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFakeProvider);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprgFileTypes);
        }
        goto LABEL_41;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
      spszDescription._cchStringData = -1LL;
      spszDescription._cchStringDataCapacity = -1LL;
      do
        ++v10;
      while ( szDescription[v10] );
      v18 = _AllocStringWorker<CTCoAllocPolicy>(
              v20,
              v19,
              szDescription,
              v10,
              (unsigned __int64)hInstance,
              &spszDescription._pszStringData);
    }
    StringWithSourceTitle = v18;
    goto LABEL_24;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropSet);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_45:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->gap8);
    StringWithSourceTitle = 0;
    *ppDataPackage = (Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->_spunkSite);
  return (unsigned int)StringWithSourceTitle;
}
