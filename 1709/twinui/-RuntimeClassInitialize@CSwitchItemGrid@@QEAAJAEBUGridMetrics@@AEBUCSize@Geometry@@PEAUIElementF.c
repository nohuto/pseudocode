/*
 * XREFs of ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800D175C
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemGrid@@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800BAAA0 (--$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFa.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9EC0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D694C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@V12@AEAPEAVCSwitchItemGrid@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@AEAPEAVCSwitchItemGrid@@@Z @ 0x1800D7BEC (--$MakeAndInitialize@V-$CWeakReference@VCSwitchItemGrid@@@WeakReference@@V12@AEAPEAVCSwitchItemG.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x1800E4D64 (--4-$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5FD8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?CGridTelemetryController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUISwitchItemController@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E66D8 (-CGridTelemetryController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUISwitchItemCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::RuntimeClassInitialize(
        CSwitchItemGrid *this,
        const GridMetrics *metrics,
        const Geometry::CSize *hostSize,
        IElementFactory *pSwitchElementFactory,
        CSwitchThumbnailFactory *pThumbnailFactory,
        ISwitchItemController *pSwitchItemController,
        IAppLayoutItem *pDesktops)
{
  WeakReference::CWeakRefSource<CSwitchItemGrid> *p_weakRef; // rsi
  HRESULT v12; // eax
  unsigned int v13; // ebx
  WeakReference::CWeakReference<CSwitchItemGrid> *ptr; // rbx
  const _GUID *v15; // r8
  HRESULT Instance; // eax
  CSwitchThumbnailFactory *v17; // rsi
  __int64 (__fastcall *CreateEmptyThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  HRESULT EmptyThumbnail; // eax
  __int64 v20; // rcx
  GridMetrics *p_metrics; // rax
  __int128 v22; // xmm1
  ISwitchItemController *v23; // rbx
  Microsoft::WRL::ComPtr<ISwitchItemController> spGridTelemetryController; // [rsp+30h] [rbp-20h] BYREF
  tagSIZE size; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > spWeakRefThis; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> spThumbnail; // [rsp+80h] [rbp+30h] BYREF

  p_weakRef = &this->_weakRef;
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CSwitchItemGrid> *)this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(&this->_weakRef._spWeakRef);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CSwitchItemGrid>,WeakReference::CWeakReference<CSwitchItemGrid>,CSwitchItemGrid * &>(
          &p_weakRef->_spWeakRef.ptr_,
          (CSwitchItemGrid **)&spWeakRefThis);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      v12);
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xD5u, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v13);
  }
  else
  {
    spWeakRefThis.ptr_ = p_weakRef->_spWeakRef.ptr_;
    ptr = spWeakRefThis.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWeakRefThis);
    spGridTelemetryController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spGridTelemetryController);
    Instance = CGridTelemetryController_CreateInstance(
                 ptr,
                 pSwitchItemController,
                 v15,
                 (void **)&spGridTelemetryController.ptr_);
    v13 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDCu,
        "shell\\twinui\\multitaskingview\\lib\\grid.cpp",
        Instance);
    }
    else
    {
      spThumbnail.ptr_ = 0LL;
      v17 = pThumbnailFactory;
      if ( pThumbnailFactory
        && ((size = (tagSIZE)0x100000001LL,
             Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail),
             CreateEmptyThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))v17->CreateEmptyThumbnail,
             CreateEmptyThumbnail != CSwitchThumbnailFactory::CreateEmptyThumbnail)
          ? (EmptyThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CreateEmptyThumbnail)(
                                v17,
                                0LL,
                                size,
                                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&spThumbnail))
          : (EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                                v17,
                                0LL,
                                size,
                                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)&spThumbnail)),
            v13 = EmptyThumbnail,
            EmptyThumbnail < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xE1u,
          "shell\\twinui\\multitaskingview\\lib\\grid.cpp",
          EmptyThumbnail);
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(&this->_spThumbnail, &spThumbnail);
        v20 = 4LL;
        p_metrics = &this->_metrics;
        do
        {
          p_metrics->margins = metrics->margins;
          *(_OWORD *)&p_metrics->relativeMargins.leftRatio = *(_OWORD *)&metrics->relativeMargins.leftRatio;
          *(_OWORD *)&p_metrics->relativeMargins.topRatio = *(_OWORD *)&metrics->relativeMargins.topRatio;
          *(_OWORD *)&p_metrics->cxItemSpacing = *(_OWORD *)&metrics->cxItemSpacing;
          *(_OWORD *)&p_metrics->thumbnailMetrics.cxMinWidth = *(_OWORD *)&metrics->thumbnailMetrics.cxMinWidth;
          *(_OWORD *)&p_metrics->thumbnailMetrics.minHeight.pixels = *(_OWORD *)&metrics->thumbnailMetrics.minHeight.pixels;
          *(_OWORD *)&p_metrics->thumbnailMetrics.maxHeight.pixels = *(_OWORD *)&metrics->thumbnailMetrics.maxHeight.pixels;
          p_metrics = (GridMetrics *)((char *)p_metrics + 128);
          v22 = *(_OWORD *)&metrics->thumbnailMetrics.desiredIconSize.cx;
          metrics = (const GridMetrics *)((char *)metrics + 128);
          *(_OWORD *)&p_metrics[-1].scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v22;
          --v20;
        }
        while ( v20 );
        this->_hostSize = *hostSize;
        Microsoft::WRL::ComPtr<IElementFactory>::operator=(&this->_spSwitchElementFactory, pSwitchElementFactory);
        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->_spThumbnailFactory, v17);
        v23 = spGridTelemetryController.ptr_;
        if ( this->_spSwitchItemController.ptr_ != spGridTelemetryController.ptr_ )
        {
          size = (tagSIZE)spGridTelemetryController.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&size);
          size = (tagSIZE)this->_spSwitchItemController.ptr_;
          this->_spSwitchItemController.ptr_ = v23;
          Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((Microsoft::WRL::ComPtr<ISwitchItemController> *)&size);
        }
        Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(&this->_spDesktops, pDesktops);
        v13 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
    }
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spGridTelemetryController);
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(&spWeakRefThis);
  }
  return v13;
}
