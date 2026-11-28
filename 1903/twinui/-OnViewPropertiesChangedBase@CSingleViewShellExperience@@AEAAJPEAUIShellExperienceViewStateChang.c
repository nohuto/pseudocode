/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18004BD90
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1800669A0 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004C070 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x18004D31C (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x18004D360 (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *args)
{
  int v4; // eax
  unsigned int v5; // ebx
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  HRESULT v7; // eax
  __int64 v8; // rbx
  HRESULT v9; // eax
  bool v10; // r8
  char v11; // si
  IInspectable *pI; // rbx
  IInspectable *v13; // rcx
  HRESULT Size; // eax
  __int64 v15; // rbx
  HRESULT v16; // eax
  bool v17; // r8
  char v18; // si
  IInspectable *v19; // rbx
  IInspectable *v20; // rcx
  HRESULT Boolean; // eax
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // ecx
  CSingleViewShellExperience::ShowOptions v23; // edx
  HRESULT v25; // r9d
  unsigned int v26; // edx
  RoVariant v27; // [rsp+28h] [rbp-39h] BYREF
  RoVariant::Accessor v28; // [rsp+38h] [rbp-29h] BYREF
  _BYTE value[24]; // [rsp+48h] [rbp-19h] OVERLAPPED BYREF
  __int64 v30; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v30 = -2LL;
  v27._pI = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27);
  v4 = args->get_PropertySet(args, (Windows::Foundation::Collections::IPropertySet **)&v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    v25 = v4;
    v26 = 556;
    goto LABEL_26;
  }
  if ( !v27._pI )
  {
    v5 = -2147467259;
    v25 = -2147467259;
    v26 = 558;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v25);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27);
    return v5;
  }
  ptr = this->_propertySet.ptr_;
  this->_propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v27._pI;
  v27._pI = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27);
  *(_QWORD *)value = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &this->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)value);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x233u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v7);
  }
  else
  {
    *(_QWORD *)&value[8] = 0LL;
    *(_DWORD *)&value[16] = 0;
    this->_desiredSize = 0LL;
    v8 = *(_QWORD *)value;
    v28._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v28._hrState = 0LL;
    v31.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"desiredSize", 0xCu, 0xBu);
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v8 + 48LL))(
           v8,
           v31.hstr_,
           &v28._hrState);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x23Au,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v9);
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }
    v31.hstr_ = 0LL;
    pI = v28._pI;
    RoVariant::RoVariant(&v27, *(IInspectable **)&v28._hrState, v10);
    v13 = (IInspectable *)pI->__vftable;
    pI->__vftable = (IInspectable_vtbl *)v27._pI;
    v27._pI = v13;
    LODWORD(v13) = pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v27._hrState;
    v27._hrState = (int)v13;
    RoVariant::~RoVariant(&v27);
    if ( v11 )
    {
      v28 = *(RoVariant::Accessor *)&value[8];
      Size = RoVariant::Accessor::GetSize(&v28, &this->_desiredSize);
      if ( Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x23Cu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Size);
    }
    this->_fullScreen = 0;
    v15 = *(_QWORD *)value;
    v28._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v28._hrState = 0LL;
    v31.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"fullScreen", 0xBu, 0xAu);
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v15 + 48LL))(
            v15,
            v31.hstr_,
            &v28._hrState);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x240u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v16);
      v18 = 0;
    }
    else
    {
      v18 = 1;
    }
    v31.hstr_ = 0LL;
    v19 = v28._pI;
    RoVariant::RoVariant(&v27, *(IInspectable **)&v28._hrState, v17);
    v20 = (IInspectable *)v19->__vftable;
    v19->__vftable = (IInspectable_vtbl *)v27._pI;
    v27._pI = v20;
    LODWORD(v20) = v19[1].__vftable;
    LODWORD(v19[1].__vftable) = v27._hrState;
    v27._hrState = (int)v20;
    RoVariant::~RoVariant(&v27);
    if ( v18 )
    {
      v28 = *(RoVariant::Accessor *)&value[8];
      Boolean = RoVariant::Accessor::GetBoolean(&v28, &this->_fullScreen);
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x242u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Boolean);
    }
    this->_eventHandler->OnViewPropertiesChanging(this->_eventHandler, this);
    if ( this->_viewState == Visible && this->_viewWrapper.ptr_ )
    {
      this->_viewState = NotVisible;
      pendingViewAction = this->_pendingViewAction;
      v23 = (this->_pendingViewShowFlags & 1) + 2;
      if ( (this->_pendingViewShowFlags & 2) == 0 )
        v23 = this->_pendingViewShowFlags & 1;
      if ( (this->_pendingViewShowFlags & 4) != 0 )
        v23 |= 4u;
      *(_QWORD *)&this->_pendingViewAction = 0LL;
      if ( pendingViewAction == SuppressExceptions )
        CSingleViewShellExperience::ShowViewAsync(this, v23);
    }
    v5 = 0;
    RoVariant::~RoVariant((RoVariant *)&value[8]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)value);
  return v5;
}
