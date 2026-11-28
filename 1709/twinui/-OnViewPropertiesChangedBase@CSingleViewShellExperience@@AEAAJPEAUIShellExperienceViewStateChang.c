/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080854
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080B24 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180046D70 (-get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099060 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18009909C (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x1800990C4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x1800B52DC (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1800B5328 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802603E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        CShellExperienceViewStateChangedEventArgs *args)
{
  HRESULT (__fastcall *Release)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **); // rax
  HRESULT PropertySet; // eax
  unsigned int v6; // ebx
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  HRESULT v8; // eax
  __int64 v9; // rbx
  HRESULT v10; // eax
  bool v11; // r8
  char v12; // si
  IInspectable *pI; // rbx
  IInspectable *v14; // rcx
  HRESULT Size; // eax
  __int64 v16; // rbx
  HRESULT v17; // eax
  bool v18; // r8
  char v19; // si
  IInspectable *v20; // rbx
  IInspectable *v21; // rcx
  HRESULT Boolean; // eax
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // r10d
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // r9d
  int v25; // r8d
  CSingleViewShellExperience::ShowOptions v26; // edx
  RoVariant v28; // [rsp+28h] [rbp-39h] BYREF
  RoVariant::Accessor v29; // [rsp+38h] [rbp-29h] BYREF
  _BYTE value[24]; // [rsp+48h] [rbp-19h] OVERLAPPED BYREF
  __int64 v31; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v32; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v31 = -2LL;
  v28._pI = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v28);
  Release = (HRESULT (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Foundation::Collections::IPropertySet **))args->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IInspectable::IUnknown::__vftable[1].Release;
  if ( (char *)Release == (char *)CShellExperienceViewStateChangedEventArgs::get_PropertySet )
    PropertySet = CShellExperienceViewStateChangedEventArgs::get_PropertySet(
                    args,
                    (Windows::Foundation::Collections::IPropertySet **)&v28);
  else
    PropertySet = Release(
                    (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)args,
                    (Windows::Foundation::Collections::IPropertySet **)&v28);
  v6 = PropertySet;
  if ( PropertySet < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x226u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      PropertySet);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v28);
    return v6;
  }
  if ( !v28._pI )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x228u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147467259);
    goto LABEL_30;
  }
  ptr = this->_propertySet.ptr_;
  this->_propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v28._pI;
  v28._pI = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v28);
  *(_QWORD *)value = 0LL;
  v8 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &this->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)value);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x22Du,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v8);
  }
  else
  {
    *(_QWORD *)&value[8] = 0LL;
    *(_DWORD *)&value[16] = 0;
    this->_desiredSize = 0LL;
    v9 = *(_QWORD *)value;
    v29._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v29._hrState = 0LL;
    v32.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"desiredSize", 0xCu, 0xBu);
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v9 + 48LL))(
            v9,
            v32.hstr_,
            &v29._hrState);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x234u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v10);
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    v32.hstr_ = 0LL;
    pI = v29._pI;
    RoVariant::RoVariant(&v28, *(IInspectable **)&v29._hrState, v11);
    v14 = (IInspectable *)pI->__vftable;
    pI->__vftable = (IInspectable_vtbl *)v28._pI;
    v28._pI = v14;
    LODWORD(v14) = pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v28._hrState;
    v28._hrState = (int)v14;
    RoVariant::~RoVariant(&v28);
    if ( v12 )
    {
      v29 = *(RoVariant::Accessor *)&value[8];
      Size = RoVariant::Accessor::GetSize(&v29, &this->_desiredSize);
      if ( Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x236u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Size);
    }
    this->_fullScreen = 0;
    v16 = *(_QWORD *)value;
    v29._pI = (IInspectable *)&value[8];
    *(_QWORD *)&v29._hrState = 0LL;
    v32.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"fullScreen", 0xBu, 0xAu);
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING__ *, HRESULT *))(*(_QWORD *)v16 + 48LL))(
            v16,
            v32.hstr_,
            &v29._hrState);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x23Au,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v17);
      v19 = 0;
    }
    else
    {
      v19 = 1;
    }
    v32.hstr_ = 0LL;
    v20 = v29._pI;
    RoVariant::RoVariant(&v28, *(IInspectable **)&v29._hrState, v18);
    v21 = (IInspectable *)v20->__vftable;
    v20->__vftable = (IInspectable_vtbl *)v28._pI;
    v28._pI = v21;
    LODWORD(v21) = v20[1].__vftable;
    LODWORD(v20[1].__vftable) = v28._hrState;
    v28._hrState = (int)v21;
    RoVariant::~RoVariant(&v28);
    if ( v19 )
    {
      v29 = *(RoVariant::Accessor *)&value[8];
      Boolean = RoVariant::Accessor::GetBoolean(&v29, &this->_fullScreen);
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x23Cu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Boolean);
    }
    this->_eventHandler->OnViewPropertiesChanging(this->_eventHandler, this);
    if ( this->_viewState == Visible && this->_viewWrapper.ptr_ )
    {
      this->_viewState = NotVisible;
      pendingViewAction = this->_pendingViewAction;
      pendingViewShowFlags = this->_pendingViewShowFlags;
      v25 = pendingViewShowFlags & 1 | 2;
      if ( (pendingViewShowFlags & 2) == 0 )
        v25 = this->_pendingViewShowFlags & 1;
      v26 = v25 | 4;
      if ( (pendingViewShowFlags & 4) == 0 )
        v26 = v25;
      *(_QWORD *)&this->_pendingViewAction = 0LL;
      if ( pendingViewAction == Telemetry )
        CSingleViewShellExperience::ShowViewAsync(this, v26);
    }
    v6 = 0;
    RoVariant::~RoVariant((RoVariant *)&value[8]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)value);
  return v6;
}
