/*
 * XREFs of ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1802F7DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5344 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5420 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::SetConfig(
        CVirtualDesktopItemElementFactory *this,
        const MultitaskingViewConfig *config)
{
  VirtualDesktopMetrics *p_metrics; // rax
  __int64 v4; // rcx
  VirtualDesktopMetrics *p_desktopMetrics; // r8
  __int128 v7; // xmm1
  Microsoft::WRL::ComPtr<IDWriteFactory2> *p_spDWriteFactory; // r14
  HRESULT Factory; // ebx
  unsigned int v10; // edx
  LANGID ThreadUILanguage; // ax
  DWRITE_READING_DIRECTION readingDirection; // ebp
  wil::ReportingKind v14; // edx
  bool v15; // cl
  unsigned __int64 v16; // r8
  void *retaddr; // [rsp+68h] [rbp+0h]

  p_metrics = &this->_metrics;
  v4 = 3LL;
  p_desktopMetrics = &config->desktopMetrics;
  do
  {
    *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&p_desktopMetrics->backgroundSingleDesktopOpacity.normalOpacity;
    p_metrics->layoutMargins = p_desktopMetrics->layoutMargins;
    *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&p_desktopMetrics->desktopThumbnailHeight;
    *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&p_desktopMetrics->textMargins.cyTopHeight;
    *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&p_desktopMetrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&p_desktopMetrics->superthumbnailScale;
    *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&p_desktopMetrics->innerBorderThickness;
    p_metrics = (VirtualDesktopMetrics *)((char *)p_metrics + 128);
    v7 = *(_OWORD *)&p_desktopMetrics->restBorderOpacity.highContrastOpacity;
    p_desktopMetrics = (VirtualDesktopMetrics *)((char *)p_desktopMetrics + 128);
    *(_OWORD *)&p_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v7;
    --v4;
  }
  while ( v4 );
  p_spDWriteFactory = &this->_spDWriteFactory;
  *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&p_desktopMetrics->backgroundSingleDesktopOpacity.normalOpacity;
  p_metrics->layoutMargins = p_desktopMetrics->layoutMargins;
  *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&p_desktopMetrics->desktopThumbnailHeight;
  *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&p_desktopMetrics->textMargins.cyTopHeight;
  *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&p_desktopMetrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&p_desktopMetrics->superthumbnailScale;
  *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&p_desktopMetrics->innerBorderThickness;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDWriteFactory);
  Factory = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, &this->_spDWriteFactory);
  if ( Factory < 0 )
  {
    v10 = 71;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      Factory);
    return (unsigned int)Factory;
  }
  ThreadUILanguage = GetThreadUILanguage();
  readingDirection = IsBiDiLocale(ThreadUILanguage) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseButtonFont);
  Factory = DWriteUtil::LoadDWriteTextFormat(
              p_spDWriteFactory->ptr_,
              L"Segoe MDL2 Assets",
              0x190u,
              COERCE_FLOAT(COERCE_UNSIGNED_INT(
                             (float)((float)(int)this->_metrics.closeButtonMetrics.glyphPointSize
                                   * (float)(int)config->dpi)
                           / -72.0) ^ _xmm),
              2u,
              2u,
              readingDirection,
              &this->_spCloseButtonFont.ptr_);
  if ( Factory < 0 )
  {
    v10 = 84;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spVirtualDesktopItemFont);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              p_spDWriteFactory->ptr_,
              config->dpi,
              0x32CCu,
              0x32CEu,
              0x32CDu,
              DWRITE_TEXT_ALIGNMENT_LEADING,
              DWRITE_PARAGRAPH_ALIGNMENT_FAR,
              readingDirection,
              &this->_spVirtualDesktopItemFont.ptr_);
  if ( Factory < 0 )
  {
    v10 = 95;
    goto LABEL_5;
  }
  Factory = this->_spVirtualDesktopItemFont.ptr_->SetWordWrapping(
              this->_spVirtualDesktopItemFont.ptr_,
              DWRITE_WORD_WRAPPING_NO_WRAP);
  if ( Factory < 0 )
  {
    v10 = 96;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spNewVirtualDesktopButtonGlyphFont);
  Factory = DWriteUtil::LoadDWriteTextFormat(
              p_spDWriteFactory->ptr_,
              L"Segoe MDL2 Assets",
              0x190u,
              COERCE_FLOAT(COERCE_UNSIGNED_INT(
                             (float)((float)(int)this->_metrics.newButtonMetrics.glyphPointSize * (float)(int)config->dpi)
                           / -72.0) ^ _xmm),
              2u,
              1u,
              readingDirection,
              &this->_spNewVirtualDesktopButtonGlyphFont.ptr_);
  if ( Factory < 0 )
  {
    v10 = 106;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spNewVirtualDesktopButtonTextFont);
  Factory = MultitaskingViewUtils::LoadDWriteTextFormat(
              p_spDWriteFactory->ptr_,
              config->dpi,
              0x32D0u,
              0x32D2u,
              0x32D1u,
              DWRITE_TEXT_ALIGNMENT_CENTER,
              DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
              readingDirection,
              &this->_spNewVirtualDesktopButtonTextFont.ptr_);
  if ( Factory < 0 )
  {
    v10 = 117;
    goto LABEL_5;
  }
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v15, v14, v16);
  return 0LL;
}
