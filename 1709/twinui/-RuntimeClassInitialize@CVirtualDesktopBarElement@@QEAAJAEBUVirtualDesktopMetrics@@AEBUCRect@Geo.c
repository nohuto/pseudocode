/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180301C2C
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F4198 (--$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5BF0 (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5FD8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ObservableProperty_bool_::AddListener__lambda_dcff52c4f625f8ebd2d760e1ea2509df___ @ 0x1803015E0 (ObservableProperty_bool_--AddListener__lambda_dcff52c4f625f8ebd2d760e1ea2509df___.c)
 *     ??$As@UIVirtualDesktopContainerElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopContainerElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030168C (--$As@UIVirtualDesktopContainerElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEB.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x180301884 (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@A_ea_180301884.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180302334 (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?Initialize@?$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDesktopBarElement@@@Z @ 0x1803038A0 (-Initialize@-$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDeskto.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::RuntimeClassInitialize(
        CVirtualDesktopBarElement *this,
        const VirtualDesktopMetrics *metrics,
        const Geometry::CRect *rcFrame,
        IObservableObjectArray *pDesktops,
        IVirtualDesktopElementFactory *pElementFactory,
        IAppLayoutItem *pThumbnailFactory)
{
  VirtualDesktopMetrics *p_metrics; // r13
  VirtualDesktopMetrics *v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm1
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r12
  __int128 v12; // xmm0
  IAppLayoutItem *v13; // rdx
  ISwitchThumbnailFactory *ptr; // rbx
  char v15; // r15
  HRESULT v16; // ebx
  unsigned int v17; // edx
  unsigned int Color; // eax
  ISwitchThumbnailFactory *v20; // rdi
  unsigned int v21; // esi
  unsigned int v22; // esi
  ISwitchThumbnailFactory *v23; // rbx
  IAppLayoutItem **p_weakRef; // rdi
  IAppLayoutItem *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // edx
  wil::ReportingKind v29; // edx
  bool v30; // cl
  unsigned __int64 v31; // r8
  ISwitchThumbnailFactory *v32; // rax
  HRESULT v33; // eax
  unsigned int v34; // edx
  IVirtualDesktopContainerElement *v35; // rdi
  CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_dcff52c4f625f8ebd2d760e1ea2509df> v36; // rax
  HRESULT v37; // eax
  const _GUID *v38; // [rsp+40h] [rbp-51h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spVirtualDesktopContainer; // [rsp+58h] [rbp-39h] BYREF
  CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_dcff52c4f625f8ebd2d760e1ea2509df> fnSingleDesktopModeChanged; // [rsp+60h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CVirtualDesktopBarElement> > spWeakRefThis; // [rsp+68h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v42; // [rsp+70h] [rbp-21h] BYREF
  _MARGINS childMargins; // [rsp+78h] [rbp-19h] BYREF
  RelativeMargins relativeChildMargins; // [rsp+88h] [rbp-9h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+4Fh]
  IObservableObjectArray *v46; // [rsp+100h] [rbp+6Fh] BYREF

  v46 = pDesktops;
  p_metrics = &this->_metrics;
  *(_QWORD *)&childMargins.cxLeftWidth = rcFrame;
  v8 = &this->_metrics;
  v9 = 3LL;
  do
  {
    *(_OWORD *)&v8->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    v8->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&v8->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&v8->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&v8->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&v8->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&v8->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    v8 = (VirtualDesktopMetrics *)((char *)v8 + 128);
    v10 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&v8[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v10;
    --v9;
  }
  while ( v9 );
  p_spThumbnailFactory = &this->_spThumbnailFactory;
  *(_OWORD *)&v8->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  v8->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&v8->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&v8->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&v8->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&v8->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  v12 = *(_OWORD *)&metrics->innerBorderThickness;
  v13 = pThumbnailFactory;
  *(_OWORD *)&v8->innerBorderThickness = v12;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->_spThumbnailFactory, v13);
  ptr = this->_spThumbnailFactory.ptr_;
  v15 = 1;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
          ptr,
          0LL,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spThumbnail);
  if ( v16 < 0 )
  {
    v17 = 19;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v16);
    return (unsigned int)v16;
  }
  Color = CImmersiveColor::GetColor(0xB6u);
  v20 = p_spThumbnailFactory->ptr_;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
  v21 = Color;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spBackground);
  v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v20->CreateSolidColorThumbnail)(
          v20,
          this->_spThumbnail.ptr_,
          v21,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spBackground);
  if ( v16 < 0 )
  {
    v17 = 21;
    goto LABEL_5;
  }
  v22 = CImmersiveColor::GetColor(0x48Bu);
  if ( HIBYTE(v22) )
  {
    v23 = p_spThumbnailFactory->ptr_;
    spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSeparatorBar);
    v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v23->CreateSolidColorThumbnail)(
            v23,
            this->_spThumbnail.ptr_,
            v22,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->_spSeparatorBar);
    if ( v16 < 0 )
    {
      v17 = 27;
      goto LABEL_5;
    }
    v16 = ((__int64 (__fastcall *)(IDCompThumbnail *, IDCompThumbnail_vtbl *, _QWORD, _QWORD))this->_spSeparatorBar.ptr_->SetOpacity)(
            this->_spSeparatorBar.ptr_,
            this->_spSeparatorBar.ptr_->__vftable,
            0LL,
            0LL);
    if ( v16 < 0 )
    {
      v17 = 28;
      goto LABEL_5;
    }
    p_metrics = &this->_metrics;
  }
  p_weakRef = (IAppLayoutItem **)&this->_weakRef;
  v16 = WeakReference::CWeakRefSource<CVirtualDesktopBarElement>::Initialize(
          (WeakReference::CWeakRefSource<CVirtualDesktopItemElement> *)&this->_weakRef,
          (CVirtualDesktopItemElement *)this);
  if ( v16 < 0 )
  {
    v17 = 31;
    goto LABEL_5;
  }
  v25 = *p_weakRef;
  v42.ptr_ = *p_weakRef;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v42);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spNewDesktopElement);
  v26 = pElementFactory->CreateNewVirtualDesktopElement(
          pElementFactory,
          p_spThumbnailFactory->ptr_,
          NewVirtualDesktop,
          &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
          (void **)&this->_spNewDesktopElement);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 40;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v26);
LABEL_35:
    this->RemoveAllDescendants(this);
    goto LABEL_36;
  }
  v26 = this->AddChild(this, this->_spNewDesktopElement.ptr_);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 41;
    goto LABEL_20;
  }
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v30, v29, v31);
  v32 = p_spThumbnailFactory->ptr_;
  fnSingleDesktopModeChanged.spWeakRefThis.ptr_ = 0LL;
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v32;
  v33 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopContainerElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray * &,IVirtualDesktopElementFactory * &,ISwitchThumbnailFactory *>(
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&fnSingleDesktopModeChanged,
          p_metrics,
          *(const Geometry::CRect **)&childMargins.cxLeftWidth,
          &v46,
          &pElementFactory,
          (ISwitchThumbnailFactory **)&spWeakRefThis);
  v27 = v33;
  if ( v33 < 0 )
  {
    v34 = 57;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v34,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v33);
    goto LABEL_34;
  }
  v33 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopContainerElement>(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&fnSingleDesktopModeChanged,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopContainerElement> >)&this->_spDesktopContainerElement);
  v27 = v33;
  if ( v33 < 0 )
  {
    v34 = 59;
    goto LABEL_29;
  }
  memset_0(&relativeChildMargins, 0, sizeof(relativeChildMargins));
  *(_QWORD *)&childMargins.cxLeftWidth = 0LL;
  *(_QWORD *)&childMargins.cyTopHeight = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spDesktopContainerScrollElement);
  v33 = CScrollViewerHost_CreateInstance(
          TraceLogging|Telemetry,
          &this->_metrics.scrollMetrics,
          &childMargins,
          &relativeChildMargins,
          0x60u,
          (IMultitaskingViewElement *)fnSingleDesktopModeChanged.spWeakRefThis.ptr_,
          p_spThumbnailFactory->ptr_,
          v38,
          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)&this->_spDesktopContainerScrollElement);
  v27 = v33;
  if ( v33 < 0 )
  {
    v34 = 69;
    goto LABEL_29;
  }
  v33 = this->AddChild(this, this->_spDesktopContainerScrollElement.ptr_);
  v27 = v33;
  if ( v33 < 0 )
  {
    v34 = 70;
    goto LABEL_29;
  }
  CVirtualDesktopBarElement::_UpdateScrollElementVisibility(this);
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v25;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWeakRefThis);
  v35 = this->_spDesktopContainerElement.ptr_;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)v25;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spVirtualDesktopContainer);
  v36.spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v35->GetSingleDesktopMode(v35);
  v37 = ObservableProperty_bool_::AddListener__lambda_dcff52c4f625f8ebd2d760e1ea2509df___(
          v36,
          (CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_dcff52c4f625f8ebd2d760e1ea2509df> *)&spVirtualDesktopContainer);
  v27 = v37;
  if ( v37 >= 0 )
  {
    v15 = 0;
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v37);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWeakRefThis);
LABEL_34:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&fnSingleDesktopModeChanged);
  if ( v15 )
    goto LABEL_35;
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v42);
  return v27;
}
