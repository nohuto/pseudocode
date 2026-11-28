/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803CF418
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004A140 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180064D24 (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180287874 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803CD26C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1803CD91C (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803D2EA8 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetAppProperties(
        wchar_t *appId,
        wchar_t **displayName,
        wchar_t **iconPath,
        wchar_t **backgroundColor)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v12; // r8
  unsigned int v13; // edx
  Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *v14; // rbx
  HRESULT v15; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v16; // rbx
  HRESULT v17; // eax
  void *v18; // r8
  unsigned int v19; // edx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *v23; // rbx
  Microsoft::WRL::Details::Dummy v24; // r8
  __int64 v25; // rax
  int v26; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v27; // rbx
  int v28; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v29; // rbx
  HRESULT v30; // eax
  WindowsInternal::Shell::UnifiedTile::IVisualTileInfo *v31; // rbx
  HRESULT v32; // eax
  const wchar_t *StringRawBuffer; // rax
  HRESULT v34; // eax
  unsigned int v35; // edx
  HRESULT v36; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v37; // rbx
  HRESULT v38; // eax
  WindowsInternal::Shell::UnifiedTile::IVisualTileInfo *v39; // rbx
  HRESULT v40; // eax
  WindowsInternal::Shell::UnifiedTile::ITileImageResource *v41; // rbx
  HRESULT v42; // eax
  WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo *v43; // rbx
  HRESULT v44; // eax
  const wchar_t *v45; // rax
  HRESULT v46; // eax
  const wchar_t *v47; // rax
  HRESULT v48; // eax
  wchar_t *m_ptr; // rcx
  Windows::UI::Color appBackgroundColor; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IVisualTileInfo> visualTileData; // [rsp+38h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > resolvedIconPathLocal; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString packageFullName; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HString unresolvedIconPath; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString appDisplayName; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> tile; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager> manager; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> > operation; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::ITileImageResource> imageResource; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> packagedAppTileInfo; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier> identifier; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> action; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> packagedIdentifierFactory; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> factory; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > colorString; // [rsp+A8h] [rbp-58h] BYREF
  ShellMRTHelper::MRTHelperBase mrtHelper; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appDisplayNameStr; // [rsp+120h] [rbp+20h] BYREF
  HSTRING__ *activatableClassId; // [rsp+138h] [rbp+38h]
  void *retaddr; // [rsp+188h] [rbp+88h]

  resolvedIconPathLocal.m_ptr = appId;
  *displayName = 0LL;
  *iconPath = 0LL;
  *backgroundColor = 0LL;
  factory.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
    RuntimeClass_WindowsInternal_Shell_UnifiedTile_UnifiedTileManager,
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> >)&factory);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ptr = factory.ptr_;
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
    v10 = ptr->CreateAsync(
            ptr,
            TileFeatures_MinimalVisualProperties|TileFeatures_CoreIdentity,
            TileSources_TileStore,
            &operation.ptr_);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 510;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v10);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
      goto LABEL_63;
    }
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            operation.ptr_,
            v11,
            v12);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 511;
      goto LABEL_7;
    }
    v14 = operation.ptr_;
    manager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
    v15 = v14->GetResults(v14, &manager.ptr_);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x202u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v15);
LABEL_61:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
      goto LABEL_62;
    }
    v16 = manager.ptr_;
    action.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&action);
    v17 = v16->WaitForDataStoreReconciliationCompleteAsync(v16, &action.ptr_);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 517;
LABEL_14:
      wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v17);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&action);
      goto LABEL_61;
    }
    v17 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            action.ptr_,
            0xFFFFFFFF,
            v18);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 518;
      goto LABEL_14;
    }
    tile.ptr_ = 0LL;
    identifier.ptr_ = 0LL;
    packagedIdentifierFactory.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
      RuntimeClass_WindowsInternal_Shell_UnifiedTile_PackagedUnifiedTileIdentifier,
      0x40u,
      0x3Fu);
    v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            activatableClassId,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> >)&packagedIdentifierFactory);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      v22 = 524;
LABEL_23:
      wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v21);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedIdentifierFactory);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
      goto LABEL_60;
    }
    v23 = packagedIdentifierFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identifier);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
      (const wchar_t **)&resolvedIconPathLocal.m_ptr,
      v24);
    v26 = v23->Create(v23, *(HSTRING__ **)(v25 + 24), &identifier.ptr_);
    v8 = v26;
    if ( v26 < 0 )
    {
      v21 = v26;
      v22 = 526;
      goto LABEL_23;
    }
    v27 = manager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tile);
    v28 = v27->FindTile(v27, identifier.ptr_, &tile.ptr_);
    v8 = v28;
    if ( v28 < 0 )
    {
      v21 = v28;
      v22 = 527;
      goto LABEL_23;
    }
    v29 = tile.ptr_;
    if ( !tile.ptr_ )
    {
      v8 = -2147023728;
      v22 = 528;
      v21 = -2147023728;
      goto LABEL_23;
    }
    visualTileData.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualTileData);
    v30 = v29->get_VisualTileInfo(v29, &visualTileData.ptr_);
    v8 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x213u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v30);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visualTileData);
      goto LABEL_59;
    }
    v31 = visualTileData.ptr_;
    appDisplayName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    appDisplayName.hstr_ = 0LL;
    v32 = v31->get_DisplayName(v31, &appDisplayName.hstr_);
    v8 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x216u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v32);
LABEL_57:
      WindowsDeleteString(appDisplayName.hstr_);
      appDisplayName.hstr_ = 0LL;
      goto LABEL_58;
    }
    memset(&appDisplayNameStr, 0, sizeof(appDisplayNameStr));
    StringRawBuffer = WindowsGetStringRawBuffer(appDisplayName.hstr_, 0LL);
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &appDisplayNameStr,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v34;
    if ( v34 >= 0 )
    {
      v34 = visualTileData.ptr_->get_BackgroundColor(visualTileData.ptr_, &appBackgroundColor);
      v8 = v34;
      if ( v34 >= 0 )
      {
        memset(&colorString, 0, sizeof(colorString));
        v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &colorString,
                (wchar_t *)L"#%02x%02x%02x%02x",
                appBackgroundColor.A,
                appBackgroundColor.R,
                appBackgroundColor.G,
                appBackgroundColor.B);
        v8 = v36;
        if ( v36 >= 0 )
        {
          v37 = tile.ptr_;
          packagedAppTileInfo.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
          v38 = v37->get_PackagedAppTileInfo(v37, &packagedAppTileInfo.ptr_);
          v8 = v38;
          if ( v38 >= 0 )
          {
            v39 = visualTileData.ptr_;
            imageResource.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&imageResource);
            v40 = v39->get_SmallLogo(v39, &imageResource.ptr_);
            v8 = v40;
            if ( v40 >= 0 )
            {
              v41 = imageResource.ptr_;
              unresolvedIconPath.hstr_ = 0LL;
              WindowsDeleteString(0LL);
              unresolvedIconPath.hstr_ = 0LL;
              v42 = v41->get_UnresolvedPath(v41, &unresolvedIconPath.hstr_);
              v8 = v42;
              if ( v42 >= 0 )
              {
                v43 = packagedAppTileInfo.ptr_;
                packageFullName.hstr_ = 0LL;
                WindowsDeleteString(0LL);
                packageFullName.hstr_ = 0LL;
                v44 = v43->get_PackageFullName(v43, &packageFullName.hstr_);
                v8 = v44;
                if ( v44 >= 0 )
                {
                  memset(&mrtHelper, 0, sizeof(mrtHelper));
                  v45 = WindowsGetStringRawBuffer(packageFullName.hstr_, 0LL);
                  *(_WORD *)&mrtHelper.m_packageFullNameSet = 1;
                  v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          &mrtHelper.m_packageFullName,
                          v45,
                          0xFFFFFFFFFFFFFFFFuLL);
                  if ( v46 < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0x30u,
                      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
                      v46);
                  mrtHelper.m_allowDefaultScaleFactor = 1;
                  resolvedIconPathLocal.m_ptr = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                    &resolvedIconPathLocal,
                    0LL);
                  v47 = WindowsGetStringRawBuffer(unresolvedIconPath.hstr_, 0LL);
                  v48 = ShellMRTHelper::MRTHelperBase::ResolvePath(&mrtHelper, v47, &resolvedIconPathLocal.m_ptr);
                  v8 = v48;
                  if ( v48 >= 0 )
                  {
                    m_ptr = 0LL;
                    *displayName = appDisplayNameStr._pszStringData;
                    v8 = 0;
                    *backgroundColor = colorString._pszStringData;
                    *iconPath = resolvedIconPathLocal.m_ptr;
                    memset(&appDisplayNameStr, 0, sizeof(appDisplayNameStr));
                    memset(&colorString, 0, sizeof(colorString));
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      0x233u,
                      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                      v48);
                    m_ptr = resolvedIconPathLocal.m_ptr;
                  }
                  if ( m_ptr )
                    CoTaskMemFree(m_ptr);
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase(&mrtHelper);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x22Cu,
                    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    v44);
                }
                WindowsDeleteString(packageFullName.hstr_);
                packageFullName.hstr_ = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x229u,
                  "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  v42);
              }
              WindowsDeleteString(unresolvedIconPath.hstr_);
              unresolvedIconPath.hstr_ = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x226u,
                "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                v40);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&imageResource);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x222u,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v38);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packagedAppTileInfo);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x21Fu,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v36);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&colorString);
        goto LABEL_56;
      }
      v35 = 540;
    }
    else
    {
      v35 = 537;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v35, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v34);
LABEL_56:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appDisplayNameStr);
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x1FBu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
LABEL_63:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v8;
}
