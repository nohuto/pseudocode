/*
 * XREFs of ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800D3100
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5344 (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800E5420 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     ?CIconLoaderInternal_CreateInstance@@YAJPEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6020 (-CIconLoaderInternal_CreateInstance@@YAJPEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElementFactory::SetConfig(
        CSwitchItemElementFactory *this,
        const MultitaskingViewConfig *config)
{
  ThumbnailSizeMetrics *p_thumbnailMetrics; // r8
  __int64 v4; // rcx
  ThumbnailSizeMetrics *v5; // rax
  __int128 v7; // xmm1
  const _GUID *v8; // rdx
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IDWriteFactory2> *p_spDWriteFactory; // rsi
  LANGID ThreadUILanguage; // ax
  Microsoft::WRL::ComPtr<IDWriteTextFormat> *p_spLabelFont; // r14
  DWRITE_READING_DIRECTION readingDirection; // r15d
  IDWriteFactory *ptr; // rbx
  HRESULT v15; // eax
  HRESULT DWriteTextFormat; // eax
  unsigned int v18; // edx
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IDWriteInlineObject> ellipsis; // [rsp+50h] [rbp-48h] BYREF
  DWRITE_TRIMMING trimmingOptions; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  p_thumbnailMetrics = &this->_thumbnailMetrics;
  v4 = 2LL;
  v5 = &config->gridMetrics.thumbnailMetrics;
  do
  {
    *(_OWORD *)&p_thumbnailMetrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
    *(_OWORD *)&p_thumbnailMetrics->minHeight.pixels = *(_OWORD *)&v5->minHeight.pixels;
    *(_OWORD *)&p_thumbnailMetrics->maxHeight.pixels = *(_OWORD *)&v5->maxHeight.pixels;
    *(_OWORD *)&p_thumbnailMetrics->desiredIconSize.cx = *(_OWORD *)&v5->desiredIconSize.cx;
    p_thumbnailMetrics->textMargins = v5->textMargins;
    p_thumbnailMetrics->itemBorder = v5->itemBorder;
    p_thumbnailMetrics->iconMargins = v5->iconMargins;
    p_thumbnailMetrics = (ThumbnailSizeMetrics *)((char *)p_thumbnailMetrics + 128);
    v7 = *(_OWORD *)&v5->innerBorderThickness;
    v5 = (ThumbnailSizeMetrics *)((char *)v5 + 128);
    *(_OWORD *)&p_thumbnailMetrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v7;
    --v4;
  }
  while ( v4 );
  *(_OWORD *)&p_thumbnailMetrics->cxMinWidth = *(_OWORD *)&v5->cxMinWidth;
  *(_QWORD *)&p_thumbnailMetrics->minHeight.pixels = *(_QWORD *)&v5->minHeight.pixels;
  this->_dpi = config->dpi;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIconLoaderInternal);
  Instance = CIconLoaderInternal_CreateInstance(
               this->_spIconLoader.ptr_,
               v8,
               (void **)&this->_spIconLoaderInternal.ptr_);
  if ( Instance < 0 )
  {
    v18 = 54;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  p_spDWriteFactory = &this->_spDWriteFactory;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDWriteFactory);
  Instance = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, &this->_spDWriteFactory);
  if ( Instance < 0 )
  {
    v18 = 55;
    goto LABEL_15;
  }
  ThreadUILanguage = GetThreadUILanguage();
  p_spLabelFont = &this->_spLabelFont;
  readingDirection = IsBiDiLocale(ThreadUILanguage) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spLabelFont);
  Instance = MultitaskingViewUtils::LoadDWriteTextFormat(
               p_spDWriteFactory->ptr_,
               config->dpi,
               0x32C9u,
               0x32CBu,
               0x32CAu,
               DWRITE_TEXT_ALIGNMENT_LEADING,
               DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
               readingDirection,
               &this->_spLabelFont.ptr_);
  if ( Instance < 0 )
  {
    v18 = 68;
    goto LABEL_15;
  }
  Instance = p_spLabelFont->ptr_->SetWordWrapping(p_spLabelFont->ptr_, DWRITE_WORD_WRAPPING_NO_WRAP);
  if ( Instance < 0 )
  {
    v18 = 70;
    goto LABEL_15;
  }
  ptr = p_spDWriteFactory->ptr_;
  ellipsis.ptr_ = 0LL;
  trimmingOptions.delimiter = 0;
  trimmingOptions.granularity = DWRITE_TRIMMING_GRANULARITY_CHARACTER;
  trimmingOptions.delimiterCount = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ellipsis);
  v15 = ptr->CreateEllipsisTrimmingSign(ptr, p_spLabelFont->ptr_, &ellipsis.ptr_);
  Instance = v15;
  if ( v15 < 0 )
  {
    v19 = 74;
  }
  else
  {
    v15 = p_spLabelFont->ptr_->SetTrimming(p_spLabelFont->ptr_, &trimmingOptions, ellipsis.ptr_);
    Instance = v15;
    if ( v15 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseButtonFont);
      DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(
                           p_spDWriteFactory->ptr_,
                           L"Segoe MDL2 Assets",
                           DWRITE_FONT_WEIGHT_NORMAL,
                           COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                          (float)((float)(int)this->_thumbnailMetrics.closeButtonMetrics.glyphPointSize
                                                * (float)(int)config->dpi)
                                        / -72.0) ^ _xmm),
                           DWRITE_TEXT_ALIGNMENT_CENTER,
                           DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
                           readingDirection,
                           &this->_spCloseButtonFont.ptr_);
      Instance = DWriteTextFormat;
      if ( DWriteTextFormat < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x55u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
          DWriteTextFormat);
      goto LABEL_11;
    }
    v19 = 75;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
    v15);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ellipsis);
  return (unsigned int)Instance;
}
