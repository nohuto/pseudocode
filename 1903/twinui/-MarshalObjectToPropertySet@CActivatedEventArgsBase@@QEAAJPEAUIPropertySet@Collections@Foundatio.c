/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004CD44
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C52C (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 * Callees:
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180006680 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800066B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        CActivatedEventArgsBase *this,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::ApplicationModel::Activation::ActivationKind kind; // ebx
  Windows::Foundation::IPropertyValueStatics *ptr; // rdi
  HRESULT v9; // eax
  unsigned int v10; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v11; // rdi
  IInspectable *v12; // rbx
  Windows::ApplicationModel::Activation::ApplicationExecutionState previousExecutionState; // ebx
  Windows::Foundation::IPropertyValueStatics *v14; // rdi
  HRESULT v15; // eax
  unsigned int v16; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v17; // rdi
  IInspectable *v18; // rbx
  Windows::Foundation::IPropertyValueStatics *v19; // rbx
  HRESULT v20; // eax
  unsigned int v21; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v22; // rdi
  IInspectable *v23; // rbx
  Windows::ApplicationModel::Activation::ISplashScreen *v24; // rdi
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v25; // rbx
  IInspectable *v26; // rdi
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v27; // rbx
  Windows::Foundation::IPropertyValueStatics *v28; // rbx
  __int64 v29; // rdx
  HRESULT v30; // eax
  unsigned int v31; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v32; // rdi
  IInspectable *v33; // rbx
  Windows::Foundation::IPropertyValueStatics *v34; // rbx
  __int64 v35; // rdx
  HRESULT v36; // eax
  unsigned int v37; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v38; // rdi
  IInspectable *v39; // rbx
  Windows::Foundation::IPropertyValueStatics *v40; // rbx
  __int64 v41; // rdx
  HRESULT v42; // eax
  unsigned int v43; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v44; // rdi
  IInspectable *v45; // rbx
  unsigned __int8 replaced[8]; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> isInitializedValue; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> isHolographicValue; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> isForegroundValue; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> userContextValue; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> previousExecutionStateValue; // [rsp+68h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> activationKindValue; // [rsp+70h] [rbp+7h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > sharedLock; // [rsp+78h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v57; // [rsp+80h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  propertySetMap.ptr_ = 0LL;
  valueFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  v4 = propertySet->QueryInterface(propertySet, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&propertySetMap);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v57,
      RuntimeClass_Windows_Foundation_PropertyValue,
      0x21u,
      0x20u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v57.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&valueFactory);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 54;
      goto LABEL_5;
    }
    wil::srwlock::lock_shared(&this->m_lock, &sharedLock);
    kind = this->_kind;
    ptr = valueFactory.ptr_;
    activationKindValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationKindValue);
    v9 = ptr->CreateUInt32(ptr, kind, &activationKindValue.ptr_);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 60;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
        v9);
LABEL_48:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&activationKindValue);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&sharedLock);
      goto LABEL_49;
    }
    v11 = propertySetMap.ptr_;
    v12 = activationKindValue.ptr_;
    replaced[0] = 0;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"ActivationKind", 0xFu, 0xEu);
    v9 = v11->Insert(v11, v57.hstr_, v12, replaced);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 62;
      goto LABEL_10;
    }
    previousExecutionState = this->_previousExecutionState;
    v14 = valueFactory.ptr_;
    previousExecutionStateValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&previousExecutionStateValue);
    v15 = v14->CreateUInt32(v14, previousExecutionState, &previousExecutionStateValue.ptr_);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 66;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
        v15);
LABEL_47:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&previousExecutionStateValue);
      goto LABEL_48;
    }
    v17 = propertySetMap.ptr_;
    v18 = previousExecutionStateValue.ptr_;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"PreviousExecutionState", 0x17u, 0x16u);
    v15 = v17->Insert(v17, v57.hstr_, v18, replaced);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 67;
      goto LABEL_15;
    }
    v19 = valueFactory.ptr_;
    userContextValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&userContextValue);
    v20 = v19->CreateUInt64(v19, this->_userContext, &userContextValue.ptr_);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 70;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
        v20);
LABEL_46:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&userContextValue);
      goto LABEL_47;
    }
    v22 = propertySetMap.ptr_;
    v23 = userContextValue.ptr_;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"UserContext", 0xCu, 0xBu);
    v20 = v22->Insert(v22, v57.hstr_, v23, replaced);
    v5 = v20;
    if ( v20 < 0 )
    {
      v21 = 71;
      goto LABEL_26;
    }
    v24 = this->_splashScreen.ptr_;
    if ( v24 )
    {
      v25 = propertySetMap.ptr_;
      v57.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"SplashScreen", 0xDu, 0xCu);
      v20 = v25->Insert(v25, v57.hstr_, v24, replaced);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 75;
        goto LABEL_26;
      }
    }
    v26 = this->_activationValueSetReference.ptr_;
    if ( v26 )
    {
      v27 = propertySetMap.ptr_;
      v57.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"ActivationValueSetReference", 0x1Cu, 0x1Bu);
      v20 = v27->Insert(v27, v57.hstr_, v26, replaced);
      v5 = v20;
      if ( v20 < 0 )
      {
        v21 = 80;
        goto LABEL_26;
      }
    }
    v28 = valueFactory.ptr_;
    isForegroundValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isForegroundValue);
    LOBYTE(v29) = this->_isForeground;
    v30 = v28->CreateBoolean(v28, v29, &isForegroundValue.ptr_);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 84;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
        v30);
LABEL_45:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&isForegroundValue);
      goto LABEL_46;
    }
    v32 = propertySetMap.ptr_;
    v33 = isForegroundValue.ptr_;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"IsForeground", 0xDu, 0xCu);
    v30 = v32->Insert(v32, v57.hstr_, v33, replaced);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 85;
      goto LABEL_31;
    }
    v34 = valueFactory.ptr_;
    isHolographicValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isHolographicValue);
    LOBYTE(v35) = this->_isHolographic;
    v36 = v34->CreateBoolean(v34, v35, &isHolographicValue.ptr_);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 88;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
        v36);
LABEL_44:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&isHolographicValue);
      goto LABEL_45;
    }
    v38 = propertySetMap.ptr_;
    v39 = isHolographicValue.ptr_;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"IsHolographic", 0xEu, 0xDu);
    v36 = v38->Insert(v38, v57.hstr_, v39, replaced);
    v5 = v36;
    if ( v36 < 0 )
    {
      v37 = 89;
      goto LABEL_36;
    }
    v40 = valueFactory.ptr_;
    isInitializedValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&isInitializedValue);
    LOBYTE(v41) = this->_isInitialized;
    v42 = v40->CreateBoolean(v40, v41, &isInitializedValue.ptr_);
    v5 = v42;
    if ( v42 >= 0 )
    {
      v44 = propertySetMap.ptr_;
      v45 = isInitializedValue.ptr_;
      v57.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"IsInitialized", 0xEu, 0xDu);
      v42 = v44->Insert(v44, v57.hstr_, v45, replaced);
      v5 = v42;
      if ( v42 >= 0 )
      {
        v5 = 0;
        goto LABEL_43;
      }
      v43 = 93;
    }
    else
    {
      v43 = 92;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
      v42);
LABEL_43:
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&isInitializedValue);
    goto LABEL_44;
  }
  v6 = 53;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
    v4);
LABEL_49:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&valueFactory);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&propertySetMap);
  return v5;
}
