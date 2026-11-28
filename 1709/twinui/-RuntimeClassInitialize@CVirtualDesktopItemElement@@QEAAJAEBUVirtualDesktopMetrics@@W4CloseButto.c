/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F6FA4 (--$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopM.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800BB700 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800DA53C (-RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___ @ 0x180302700 (ObservableProperty_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPoli_ea_180302700.c)
 *     ObservableProperty_bool_::AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___ @ 0x1803027AC (ObservableProperty_bool_--AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___.c)
 *     ?Initialize@?$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDesktopBarElement@@@Z @ 0x1803038A0 (-Initialize@-$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDeskto.c)
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180308BCC (-CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakR.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::RuntimeClassInitialize(
        CVirtualDesktopItemElement *this,
        const VirtualDesktopMetrics *metrics,
        CloseButtonVisibility closeButtonVisibility,
        IAppLayoutItem *pDesktopItem,
        IAppLayoutItem *pController,
        IAppLayoutItem *pVirtualDesktopThumbnailFilter,
        IUIAutomation *pDWriteFactory,
        IAppLayoutItem *pFont,
        IDWriteTextFormat *pCloseFont,
        ISwitchThumbnailFactory *pThumbnailFactory)
{
  ISwitchThumbnailFactory *v10; // r13
  HRESULT v14; // ebx
  unsigned int v15; // edx
  __int64 v17; // rdx
  VirtualDesktopMetrics *p_metrics; // rax
  const VirtualDesktopMetrics *v19; // rcx
  __int128 v20; // xmm1
  IAppLayoutItem *v21; // r14
  ISwitchThumbnailFactory *ptr; // rdi
  char v23; // r12
  WeakReference::CWeakReference<CVirtualDesktopItemElement> *pButtonHost; // rbx
  HRESULT Instance; // eax
  unsigned int v26; // edi
  unsigned int v27; // edx
  IVirtualDesktopItem *v28; // rdi
  CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_8bd75da1babdf090c14b71f52068b8be> v29; // rax
  HRESULT v30; // eax
  IVirtualDesktopItem *v31; // rdi
  CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> v32; // rax
  HRESULT v33; // eax
  const _GUID *v34; // [rsp+38h] [rbp-38h]
  CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> fnTitleChanged; // [rsp+50h] [rbp-20h] BYREF
  CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_8bd75da1babdf090c14b71f52068b8be> fnIsActiveChanged; // [rsp+58h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CVirtualDesktopItemElement> > spWeakRefThis; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> callback; // [rsp+B8h] [rbp+48h] BYREF
  CloseButtonVisibility v40; // [rsp+C0h] [rbp+50h]

  v40 = closeButtonVisibility;
  v10 = pThumbnailFactory;
  v14 = CShrinkButtonElement::RuntimeClassInitialize(this, metrics->pressDownScale, pThumbnailFactory);
  if ( v14 < 0 )
  {
    v15 = 23;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v14);
    return (unsigned int)v14;
  }
  v17 = 3LL;
  p_metrics = &this->_metrics;
  v19 = metrics;
  do
  {
    *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&v19->backgroundSingleDesktopOpacity.normalOpacity;
    p_metrics->layoutMargins = v19->layoutMargins;
    *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&v19->desktopThumbnailHeight;
    *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&v19->textMargins.cyTopHeight;
    *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&v19->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&v19->superthumbnailScale;
    *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&v19->innerBorderThickness;
    p_metrics = (VirtualDesktopMetrics *)((char *)p_metrics + 128);
    v20 = *(_OWORD *)&v19->restBorderOpacity.highContrastOpacity;
    v19 = (const VirtualDesktopMetrics *)((char *)v19 + 128);
    *(_OWORD *)&p_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v20;
    --v17;
  }
  while ( v17 );
  *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&v19->backgroundSingleDesktopOpacity.normalOpacity;
  p_metrics->layoutMargins = v19->layoutMargins;
  *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&v19->desktopThumbnailHeight;
  *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&v19->textMargins.cyTopHeight;
  *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&v19->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&v19->superthumbnailScale;
  *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&v19->innerBorderThickness;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spDesktopItem,
    pDesktopItem);
  v21 = pVirtualDesktopThumbnailFilter;
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(
    &this->_spThumbnailFilter,
    pVirtualDesktopThumbnailFilter);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spController,
    pController);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->_spDWriteFactory,
    pDWriteFactory);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spFont, pFont);
  ptr = this->_spThumbnailFactory.ptr_;
  v23 = 1;
  callback.ptr_ = (IAppLayoutItem *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spChildrenParentVisual);
  v14 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, IAppLayoutItem *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
          ptr,
          this->_spShrinkableVisual.ptr_,
          callback.ptr_,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spChildrenParentVisual);
  if ( v14 < 0 )
  {
    v15 = 31;
    goto LABEL_3;
  }
  v14 = WeakReference::CWeakRefSource<CVirtualDesktopBarElement>::Initialize(
          &this->_weakRef,
          (CScrollButtonContainer *)this);
  if ( v14 < 0 )
  {
    v15 = 33;
    goto LABEL_3;
  }
  spWeakRefThis.ptr_ = this->_weakRef._spWeakRef.ptr_;
  pButtonHost = spWeakRefThis.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWeakRefThis);
  Instance = ((__int64 (__fastcall *)(IAppLayoutItem *, WeakReference::CWeakReference<CVirtualDesktopItemElement> *))v21->GetBehaviorFlags)(
               v21,
               pButtonHost);
  v26 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spCloseButton);
    Instance = CGlyphButtonElement_CreateInstance(
                 0xE8BBu,
                 (GlyphButtonFlags)(v40 == AlwaysShow),
                 &metrics->closeButtonMetrics,
                 0x32D9u,
                 pButtonHost,
                 pCloseFont,
                 v10,
                 v34,
                 (void **)&this->_spCloseButton.ptr_);
    v26 = Instance;
    if ( Instance >= 0 )
    {
      Instance = this->AddChild(this, this->_spCloseButton.ptr_);
      v26 = Instance;
      if ( Instance >= 0 )
      {
        fnIsActiveChanged.spWeakRefThis.ptr_ = pButtonHost;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&fnIsActiveChanged);
        callback.ptr_ = (IAppLayoutItem *)pButtonHost;
        v28 = this->_spDesktopItem.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&callback);
        v29.spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopItemElement> *)v28->GetIsActive(v28);
        v30 = ObservableProperty_bool_::AddListener__lambda_8bd75da1babdf090c14b71f52068b8be___(
                v29,
                (CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_8bd75da1babdf090c14b71f52068b8be> *)&callback);
        v26 = v30;
        if ( v30 >= 0 )
        {
          fnTitleChanged.spWeakRefThis.ptr_ = pButtonHost;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&fnTitleChanged);
          v31 = this->_spDesktopItem.ptr_;
          callback.ptr_ = (IAppLayoutItem *)pButtonHost;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&callback);
          v32.spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopItemElement> *)v31->GetTitle(v31);
          v33 = ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___(
                  v32,
                  (CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> *)&callback);
          v26 = v33;
          if ( v33 >= 0 )
          {
            v23 = 0;
            v26 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x61u,
              "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
              v33);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fnTitleChanged);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x50u,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
            v30);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fnIsActiveChanged);
        if ( v23 )
          this->RemoveAllDescendants(this);
        goto LABEL_25;
      }
      v27 = 56;
    }
    else
    {
      v27 = 54;
    }
  }
  else
  {
    v27 = 36;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v27,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
    Instance);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWeakRefThis);
  return v26;
}
