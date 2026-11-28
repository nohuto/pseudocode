/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B7EE0
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011F790 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011F330 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18011F524 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x18011FEE8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

HRESULT __fastcall LaunchStoreForError(
        HRESULT error,
        const wchar_t *packageFullName,
        const wchar_t *appUserModelId,
        char appxPackageStatus,
        PackageOrigin userContext,
        unsigned __int64 getGamingService,
        bool error_0)
{
  char v11; // r14
  unsigned int v12; // eax
  HRESULT v14; // eax
  HRESULT v15; // edi
  int v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // ebx
  unsigned int v19; // edx
  void **v20; // rax
  int v21; // eax
  IShellItem *ptr; // rbx
  void **v23; // rax
  int v24; // eax
  HRESULT v25; // eax
  LPVOID *ppv; // rax
  int Instance; // eax
  HRESULT v28; // eax
  Windows::Foundation::IExtensionCatalog *v29; // rdi
  HSTRING__ *hstr; // rbx
  HRESULT v31; // eax
  HRESULT v32; // r14d
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> *v33; // rbx
  HRESULT v34; // eax
  Windows::Foundation::IExtensionRegistration *v35; // rbx
  HRESULT v36; // eax
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v37; // rbx
  HRESULT v38; // eax
  RoVariant *v39; // rbx
  bool v40; // di
  bool v41; // r8
  IInspectable *v42; // rcx
  HRESULT hrState; // eax
  HRESULT String; // eax
  const wchar_t *StringRawBuffer; // rax
  IApplicationActivationManagerPriv2 *v46; // rdi
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v47; // rbx
  int v48; // eax
  unsigned __int8 hasCurrent[8]; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::Wrappers::HString attributeValueAsString; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> currentRegistration; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > mapView; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> > registrations; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+88h] [rbp-78h] BYREF
  unsigned int familyNameCount; // [rsp+90h] [rbp-70h] BYREF
  unsigned int unused; // [rsp+94h] [rbp-6Ch] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> _catalog; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv; // [rsp+A0h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+A8h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+B0h] [rbp-50h] BYREF
  RoVariant attributeValueVariant; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING__ *acid; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING__ *packageId; // [rsp+D0h] [rbp-30h] BYREF
  RoVariant v64; // [rsp+D8h] [rbp-28h] BYREF
  RoVariant *p_attributeValueVariant; // [rsp+E8h] [rbp-18h]
  IInspectable *pI; // [rsp+F0h] [rbp-10h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appStorePath; // [rsp+F8h] [rbp-8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v68; // [rsp+110h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v69; // [rsp+130h] [rbp+30h] BYREF
  wchar_t familyName[72]; // [rsp+150h] [rbp+50h] BYREF
  void *retaddr; // [rsp+228h] [rbp+128h]

  v11 = 0;
  familyNameCount = 65;
  v12 = PackageFamilyNameFromFullName(packageFullName, &familyNameCount, familyName);
  if ( v12 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x49u,
             "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v12);
  if ( error_0 )
  {
    v11 = 1;
    v14 = StringCchPrintfW(familyName, 0x41uLL, (wchar_t *)L"%s", L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Fu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v14);
      return v15;
    }
    goto LABEL_10;
  }
  if ( error == -2147217664 )
    goto LABEL_9;
  if ( error == -2147217656 )
  {
    v11 = 1;
LABEL_9:
    error = -2147009284;
  }
LABEL_10:
  if ( (appxPackageStatus & 4) != 0 )
  {
    v16 = 3;
  }
  else
  {
    v16 = 2;
    if ( (appxPackageStatus & 2) == 0 )
    {
      if ( (appxPackageStatus & 1) != 0 )
      {
        v16 = 1;
      }
      else if ( (appxPackageStatus & 0x20) != 0 )
      {
        v16 = 16;
      }
      else
      {
        v16 = (appxPackageStatus & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(&appStorePath, 0, sizeof(appStorePath));
  if ( v11 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &appStorePath,
            (wchar_t *)L"ms-windows-store://pdp/?PFN=%s",
            familyName);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 148;
      goto LABEL_23;
    }
  }
  else
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &appStorePath,
            (wchar_t *)L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            familyName,
            packageFullName,
            appUserModelId,
            0,
            v16);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 144;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v17);
      goto LABEL_62;
    }
  }
  shellItem.ptr_ = 0LL;
  v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&shellItem);
  v21 = SHCreateItemFromParsingName(appStorePath._pszStringData, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v20);
  v18 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x98u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v21);
    goto LABEL_61;
  }
  ptr = shellItem.ptr_;
  shellItemArray.ptr_ = 0LL;
  v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&shellItemArray);
  v24 = SHCreateShellItemArrayFromShellItem(ptr, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v23);
  v18 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Bu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v24);
    goto LABEL_60;
  }
  mapView.ptr_ = (Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *)shellItemArray.ptr_;
  spActivatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatedEventArgs);
  v25 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &spActivatedEventArgs.ptr_,
          (IShellItemArray **)&mapView);
  v18 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Eu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v25);
    goto LABEL_59;
  }
  aamPriv.ptr_ = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&aamPriv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
               ppv);
  v18 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA2u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      Instance);
    goto LABEL_58;
  }
  _catalog.ptr_ = 0LL;
  v68.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v68,
    RuntimeClass_Windows_Foundation_ExtensionCatalog,
    0x24u,
    0x23u);
  v28 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
          v68.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> >)&_catalog);
  v18 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA6u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v28);
    goto LABEL_57;
  }
  v29 = _catalog.ptr_;
  registrations.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&registrations);
  v68.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v68,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  hstr = v68.hstr_;
  v69.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v69, L"Windows.Protocol", 0x11u, 0x10u);
  v31 = v29->QueryCatalogByPackageFamilyName(v29, v69.hstr_, hstr, &registrations.ptr_);
  v18 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xADu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v31);
    goto LABEL_56;
  }
  acid = 0LL;
  packageId = 0LL;
  hasCurrent[0] = 0;
  v32 = registrations.ptr_->get_HasCurrent(registrations.ptr_, hasCurrent);
  if ( v32 < 0 )
  {
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCFu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v32);
    v18 = v32;
    goto LABEL_56;
  }
  while ( 1 )
  {
    if ( !hasCurrent[0] )
      goto LABEL_45;
    v33 = registrations.ptr_;
    currentRegistration.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentRegistration);
    v34 = v33->get_Current(v33, &currentRegistration.ptr_);
    v18 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB8u,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v34);
      goto LABEL_54;
    }
    v35 = currentRegistration.ptr_;
    mapView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&mapView);
    v36 = v35->get_Attributes(v35, &mapView.ptr_);
    v18 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBCu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v36);
      goto LABEL_52;
    }
    v37 = mapView.ptr_;
    attributeValueVariant._pI = 0LL;
    attributeValueVariant._hrState = 0;
    p_attributeValueVariant = &attributeValueVariant;
    pI = 0LL;
    v68.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v68, L"Name", 5u, 4u);
    v38 = v37->Lookup(v37, v68.hstr_, &pI);
    v39 = p_attributeValueVariant;
    v68.hstr_ = 0LL;
    v40 = v38 >= 0;
    RoVariant::RoVariant(&v64, pI, v41);
    v42 = v39->_pI;
    v39->_pI = v64._pI;
    hrState = v64._hrState;
    v64._pI = v42;
    v64._hrState = v39->_hrState;
    v39->_hrState = hrState;
    RoVariant::~RoVariant(&v64);
    if ( v40 )
      break;
LABEL_44:
    RoVariant::~RoVariant(&attributeValueVariant);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&mapView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentRegistration);
    registrations.ptr_->MoveNext(registrations.ptr_, hasCurrent);
    v32 = registrations.ptr_->get_HasCurrent(registrations.ptr_, hasCurrent);
    if ( v32 < 0 )
      goto LABEL_45;
  }
  attributeValueAsString.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v69.header_.Reserved.Reserved1 = attributeValueVariant._pI;
  *(_DWORD *)&v69.header_.Reserved.Reserved2[8] = attributeValueVariant._hrState;
  attributeValueAsString.hstr_ = 0LL;
  String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v69, &attributeValueAsString.hstr_);
  v18 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC1u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      String);
    WindowsDeleteString(attributeValueAsString.hstr_);
    attributeValueAsString.hstr_ = 0LL;
    RoVariant::~RoVariant(&attributeValueVariant);
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&mapView);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentRegistration);
    goto LABEL_56;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(attributeValueAsString.hstr_, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(attributeValueAsString.hstr_);
    attributeValueAsString.hstr_ = 0LL;
    goto LABEL_44;
  }
  currentRegistration.ptr_->get_ActivatableClassId(currentRegistration.ptr_, &acid);
  currentRegistration.ptr_->get_PackageId(currentRegistration.ptr_, &packageId);
  WindowsDeleteString(attributeValueAsString.hstr_);
  attributeValueAsString.hstr_ = 0LL;
  RoVariant::~RoVariant(&attributeValueVariant);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&mapView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentRegistration);
LABEL_45:
  if ( v32 < 0 )
    goto LABEL_55;
  v46 = aamPriv.ptr_;
  v47 = spActivatedEventArgs.ptr_;
  unused = 0;
  v68.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v68, L"Windows.Protocol", 0x11u, 0x10u);
  v48 = v46->ActivateApplicationForContractByAcidAsUserWithHost(
          v46,
          packageId,
          acid,
          0LL,
          v68.hstr_,
          v47,
          AOI_REMEDIATION,
          getGamingService,
          0LL,
          &unused);
  v18 = error;
  if ( v48 >= 0 )
    v18 = 2556504;
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&registrations);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&_catalog);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamPriv);
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatedEventArgs);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemArray);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
LABEL_62:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appStorePath);
  return v18;
}
