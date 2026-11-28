/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180305854
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180305030 (--$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800E6C6C (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x18015EA4C (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x18015EE80 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x1802FAE14 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x180303718 (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 *     ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x180305128 (-DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidC.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(
        CVirtualDesktopNewElement *this,
        ID2D1DeviceContext *pContext,
        const tagSIZE *size)
{
  __m128i v3; // xmm1
  __m128i v5; // xmm0
  ID2D1DeviceContext_vtbl *v7; // rax
  HRESULT MetricsForText; // eax
  unsigned int v9; // edx
  int v10; // eax
  unsigned int Color; // eax
  HighContrastAwareOpacity<float> *p_backplatePressDownOpacity; // rcx
  float v13; // xmm2_4
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  signed int cyGlyphBottomMargin; // eax
  float v23; // xmm1_4
  VirtualDesktopButtonType m_buttonType; // eax
  const wchar_t *v25; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_text; // rbx
  unsigned __int64 v27; // rax
  IDWriteTextFormat *ptr; // r9
  float cyBottomHeight; // xmm0_4
  Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush; // [rsp+50h] [rbp-49h] BYREF
  _D3DCOLORVALUE result; // [rsp+58h] [rbp-41h] BYREF
  D2D_RECT_F primaryTextRenderRect; // [rsp+68h] [rbp-31h] BYREF
  D2D_RECT_F buttonRect; // [rsp+78h] [rbp-21h] BYREF
  D2D_RECT_F glyphRenderRect; // [rsp+88h] [rbp-11h] BYREF
  DWRITE_TEXT_METRICS textMetrics; // [rsp+98h] [rbp-1h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = _mm_cvtsi32_si128(size->cx);
  v5 = _mm_cvtsi32_si128(size->cy);
  buttonRect.left = 0.0;
  buttonRect.top = 0.0;
  brush.ptr_ = 0LL;
  LODWORD(buttonRect.right) = _mm_cvtepi32_ps(v3).m128_u32[0];
  LODWORD(buttonRect.bottom) = _mm_cvtepi32_ps(v5).m128_u32[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brush);
  v7 = pContext->__vftable;
  primaryTextRenderRect = (D2D_RECT_F)_xmm;
  MetricsForText = v7->CreateSolidColorBrush(pContext, (const _D3DCOLORVALUE *)&primaryTextRenderRect, 0LL, &brush.ptr_);
  if ( MetricsForText < 0 )
  {
    v9 = 242;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      MetricsForText);
    goto LABEL_37;
  }
  if ( this->m_showPlate )
  {
    LOBYTE(v10) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
    if ( v10 == 2 )
    {
      Color = CImmersiveColor::GetColor(0xC4u);
      p_backplatePressDownOpacity = &this->m_metrics.newButtonMetrics.backplatePressDownOpacity;
    }
    else
    {
      if ( ((v10 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( !(unsigned int)IsHighContrast() )
          goto LABEL_12;
        v13 = FLOAT_1_0;
        v14 = CImmersiveColor::GetColor(0xC2u);
        goto LABEL_11;
      }
      Color = CImmersiveColor::GetColor(0xC3u);
      p_backplatePressDownOpacity = &this->m_metrics.newButtonMetrics.backplateHotTrackOpacity;
    }
    v15 = Color;
    v13 = HighContrastAwareOpacity<float>::operator float(p_backplatePressDownOpacity);
    v14 = v15;
LABEL_11:
    primaryTextRenderRect = (D2D_RECT_F)*D2DUtil::ConvertColor(&result, v14, v13);
    brush.ptr_->SetColor(brush.ptr_, (const _D3DCOLORVALUE *)&primaryTextRenderRect);
    pContext->FillRectangle(pContext, &buttonRect, brush.ptr_);
  }
LABEL_12:
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(this) )
  {
    v16 = 197;
  }
  else
  {
    if ( !(unsigned int)IsHighContrast() )
      goto LABEL_19;
    LOBYTE(v17) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
    if ( v17 )
      v16 = (((v17 - 1) & 0xFFFFFFFD) != 0) + 1165;
    else
      v16 = 1164;
  }
  v18 = CImmersiveColor::GetColor(v16);
  primaryTextRenderRect = (D2D_RECT_F)*D2DUtil::ConvertColor(&result, v18, 1.0);
  brush.ptr_->SetColor(brush.ptr_, (const _D3DCOLORVALUE *)&primaryTextRenderRect);
  MultitaskingViewUtils::DrawInsetRect(
    pContext,
    (const __m128i *)&buttonRect,
    brush.ptr_,
    this->m_metrics.newButtonMetrics.outlineRectThickness);
LABEL_19:
  LOBYTE(v19) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
  if ( v19 )
    v20 = (((v19 - 1) & 0xFFFFFFFD) != 0) + 192;
  else
    v20 = 191;
  v21 = CImmersiveColor::GetColor(v20);
  primaryTextRenderRect = (D2D_RECT_F)*D2DUtil::ConvertColor(&result, v21, 1.0);
  brush.ptr_->SetColor(brush.ptr_, (const _D3DCOLORVALUE *)&primaryTextRenderRect);
  cyGlyphBottomMargin = this->m_metrics.newButtonMetrics.cyGlyphBottomMargin;
  glyphRenderRect.left = buttonRect.left;
  glyphRenderRect.top = buttonRect.top;
  v23 = (float)cyGlyphBottomMargin;
  m_buttonType = this->m_buttonType;
  glyphRenderRect.right = buttonRect.right;
  glyphRenderRect.bottom = buttonRect.bottom - v23;
  if ( m_buttonType == NewVirtualDesktop )
  {
    v25 = (const wchar_t *)&unk_180598EC0;
  }
  else
  {
    if ( m_buttonType )
      goto LABEL_27;
    v25 = (const wchar_t *)&unk_180598EC4;
  }
  pContext->DrawTextW(
    pContext,
    v25,
    1u,
    this->m_glyphFont.ptr_,
    &glyphRenderRect,
    brush.ptr_,
    D2D1_DRAW_TEXT_OPTIONS_NONE,
    DWRITE_MEASURING_MODE_NATURAL);
LABEL_27:
  p_m_text = &this->m_text;
  MetricsForText = DWriteUtil::GetMetricsForText(
                     &this->m_text,
                     this->m_dWriteFactory.ptr_,
                     this->m_textFont.ptr_,
                     &textMetrics);
  if ( MetricsForText < 0 )
  {
    v9 = 301;
    goto LABEL_29;
  }
  v27 = -1LL;
  ptr = this->m_textFont.ptr_;
  primaryTextRenderRect.left = buttonRect.left;
  cyBottomHeight = (float)this->m_metrics.newButtonMetrics.minTextMargins.cyBottomHeight;
  primaryTextRenderRect.right = buttonRect.right;
  primaryTextRenderRect.bottom = buttonRect.bottom - cyBottomHeight;
  primaryTextRenderRect.top = (float)(buttonRect.bottom - cyBottomHeight) - textMetrics.height;
  if ( this->m_text._cchStringData == -1LL )
  {
    if ( p_m_text->_pszStringData )
    {
      do
        ++v27;
      while ( p_m_text->_pszStringData[v27] );
    }
    else
    {
      v27 = 0LL;
    }
    this->m_text._cchStringData = v27;
  }
  pContext->DrawTextW(
    pContext,
    p_m_text->_pszStringData,
    this->m_text._cchStringData,
    ptr,
    &primaryTextRenderRect,
    brush.ptr_,
    D2D1_DRAW_TEXT_OPTIONS_NONE,
    DWRITE_MEASURING_MODE_NATURAL);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brush);
}
