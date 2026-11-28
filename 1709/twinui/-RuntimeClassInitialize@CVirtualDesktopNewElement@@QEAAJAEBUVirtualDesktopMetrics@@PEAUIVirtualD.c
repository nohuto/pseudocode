/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@W4VirtualDesktopButtonType@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803054D8
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F7170 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5FD8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::RuntimeClassInitialize(
        CVirtualDesktopNewElement *this,
        const VirtualDesktopMetrics *metrics,
        IAppLayoutItem *pController,
        IAppLayoutItem *pGlyphFont,
        IAppLayoutItem *pTextFont,
        IUIAutomation *pDWriteFactory,
        VirtualDesktopButtonType buttonType,
        IAppLayoutItem *pThumbnailFactory)
{
  VirtualDesktopMetrics *p_m_metrics; // rax
  __int64 v10; // rcx
  __int128 v12; // xmm1
  unsigned __int16 v13; // r8
  VirtualDesktopButtonType v14; // eax
  HRESULT v15; // ebx
  unsigned int v16; // edx
  ISwitchThumbnailFactory *ptr; // rdi
  HRESULT v18; // eax
  void *retaddr; // [rsp+38h] [rbp+8h]
  wchar_t *plen; // [rsp+40h] [rbp+10h] BYREF

  p_m_metrics = &this->m_metrics;
  v10 = 3LL;
  do
  {
    *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    p_m_metrics->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&p_m_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    p_m_metrics = (VirtualDesktopMetrics *)((char *)p_m_metrics + 128);
    v12 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&p_m_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v12;
    --v10;
  }
  while ( v10 );
  *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  p_m_metrics->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  *(_OWORD *)&p_m_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_controller,
    pController);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_glyphFont,
    pGlyphFont);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_textFont,
    pTextFont);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_dWriteFactory,
    pDWriteFactory);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->m_thumbnailFactory, pThumbnailFactory);
  v14 = buttonType;
  this->m_buttonType = buttonType;
  if ( v14 == NewVirtualDesktop )
  {
    v15 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&LInf,
            0x32CFu,
            v13,
            (const wchar_t **)&plen,
            (unsigned __int16 *)&buttonType)
      || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &this->m_text,
                  plen,
                  (unsigned __int16)buttonType),
          v15 < 0) )
    {
      v16 = 32;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
        v15);
      return (unsigned int)v15;
    }
  }
  else if ( v14 == ShowTimeLine )
  {
    v15 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&LInf,
            0x32EBu,
            v13,
            (const wchar_t **)&plen,
            (unsigned __int16 *)&buttonType)
      || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &this->m_text,
                  plen,
                  (unsigned __int16)buttonType),
          v15 < 0) )
    {
      v16 = 36;
      goto LABEL_7;
    }
  }
  ptr = this->m_thumbnailFactory.ptr_;
  plen = (wchar_t *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  v18 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, wchar_t *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
          ptr,
          0LL,
          plen,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spThumbnail);
  v15 = v18;
  if ( v18 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x27u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      v18);
  return (unsigned int)v15;
}
