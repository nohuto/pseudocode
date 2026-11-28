/*
 * XREFs of ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z @ 0x1800E7160
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ??$_ScaleByDPI@U_MARGINS@@@MultitaskingViewConfigHelpers@@YAXPEAU_MARGINS@@II@Z @ 0x1802F38A4 (--$_ScaleByDPI@U_MARGINS@@@MultitaskingViewConfigHelpers@@YAXPEAU_MARGINS@@II@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::ScaleMetricsByDPI(
        const MultitaskingViewConfig *config,
        unsigned int dpiNew,
        MultitaskingViewConfig *pConfigNew)
{
  MultitaskingViewConfig *v5; // rax
  const MultitaskingViewConfig *v6; // r9
  __int64 v7; // r8
  __int128 v8; // xmm1
  unsigned int dpi; // edi
  int v10; // eax
  int cy; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx

  v5 = pConfigNew;
  v6 = config;
  v7 = 9LL;
  do
  {
    *(_OWORD *)&v5->windowTitle = *(_OWORD *)&v6->windowTitle;
    *(_OWORD *)&v5->gridMetrics.margins.cyTopHeight = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
    *(_OWORD *)&v5->gridMetrics.relativeMargins.rightRatio = *(_OWORD *)&v6->gridMetrics.relativeMargins.rightRatio;
    *(_OWORD *)&v5->gridMetrics.relativeMargins.bottomRatio = *(_OWORD *)&v6->gridMetrics.relativeMargins.bottomRatio;
    *(_OWORD *)&v5->gridMetrics.layoutMode = *(_OWORD *)&v6->gridMetrics.layoutMode;
    v5->gridMetrics.thumbnailMetrics.minHeight = v6->gridMetrics.thumbnailMetrics.minHeight;
    v5->gridMetrics.thumbnailMetrics.maxHeight = v6->gridMetrics.thumbnailMetrics.maxHeight;
    v5 = (MultitaskingViewConfig *)((char *)v5 + 128);
    v8 = *(_OWORD *)&v6->gridMetrics.thumbnailMetrics.maxAspectRatio;
    v6 = (const MultitaskingViewConfig *)((char *)v6 + 128);
    *(_OWORD *)&v5[-1].desktopMetrics.closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v8;
    --v7;
  }
  while ( v7 );
  *(_OWORD *)&v5->windowTitle = *(_OWORD *)&v6->windowTitle;
  *(_OWORD *)&v5->gridMetrics.margins.cyTopHeight = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
  dpi = config->dpi;
  if ( dpiNew != dpi )
  {
    pConfigNew->dpi = dpiNew;
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->gridMetrics.margins, dpiNew, dpi);
    pConfigNew->gridMetrics.cxItemSpacing = MulDiv(pConfigNew->gridMetrics.cxItemSpacing, dpiNew, dpi);
    pConfigNew->gridMetrics.cyRowSpacing = MulDiv(pConfigNew->gridMetrics.cyRowSpacing, dpiNew, dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.cxMinWidth = MulDiv(
                                                            pConfigNew->gridMetrics.thumbnailMetrics.cxMinWidth,
                                                            dpiNew,
                                                            dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.minHeight.pixels = MulDiv(
                                                                  pConfigNew->gridMetrics.thumbnailMetrics.minHeight.pixels,
                                                                  dpiNew,
                                                                  dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.maxHeight.pixels = MulDiv(
                                                                  pConfigNew->gridMetrics.thumbnailMetrics.maxHeight.pixels,
                                                                  dpiNew,
                                                                  dpi);
    v10 = MulDiv(pConfigNew->gridMetrics.thumbnailMetrics.desiredIconSize.cx, dpiNew, dpi);
    cy = pConfigNew->gridMetrics.thumbnailMetrics.desiredIconSize.cy;
    pConfigNew->gridMetrics.thumbnailMetrics.desiredIconSize.cx = v10;
    pConfigNew->gridMetrics.thumbnailMetrics.desiredIconSize.cy = MulDiv(cy, dpiNew, dpi);
    v12 = MulDiv(pConfigNew->gridMetrics.thumbnailMetrics.win8IconSize.cx, dpiNew, dpi);
    v13 = pConfigNew->gridMetrics.thumbnailMetrics.win8IconSize.cy;
    pConfigNew->gridMetrics.thumbnailMetrics.win8IconSize.cx = v12;
    pConfigNew->gridMetrics.thumbnailMetrics.win8IconSize.cy = MulDiv(v13, dpiNew, dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(
      &pConfigNew->gridMetrics.thumbnailMetrics.textMargins,
      dpiNew,
      dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(
      &pConfigNew->gridMetrics.thumbnailMetrics.itemBorder,
      dpiNew,
      dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(
      &pConfigNew->gridMetrics.thumbnailMetrics.iconMargins,
      dpiNew,
      dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.innerBorderThickness = MulDiv(
                                                                      pConfigNew->gridMetrics.thumbnailMetrics.innerBorderThickness,
                                                                      dpiNew,
                                                                      dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.outerBorderThickness = MulDiv(
                                                                      pConfigNew->gridMetrics.thumbnailMetrics.outerBorderThickness,
                                                                      dpiNew,
                                                                      dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(
      &pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMargins,
      dpiNew,
      dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.buttonSize.cx = MulDiv(
                                                                                  pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.buttonSize.cx,
                                                                                  dpiNew,
                                                                                  dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.buttonSize.cy = MulDiv(
                                                                                  pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.buttonSize.cy,
                                                                                  dpiNew,
                                                                                  dpi);
    pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.cxyBorderThickness = MulDiv(
                                                                                       pConfigNew->gridMetrics.thumbnailMetrics.closeButtonMetrics.cxyBorderThickness,
                                                                                       dpiNew,
                                                                                       dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->gridMetrics.scrollMetrics.margins, dpiNew, dpi);
    pConfigNew->gridMetrics.scrollMetrics.borderWidth = MulDiv(
                                                          pConfigNew->gridMetrics.scrollMetrics.borderWidth,
                                                          dpiNew,
                                                          dpi);
    pConfigNew->gridMetrics.scrollMetrics.cxButtonSpacing = MulDiv(
                                                              pConfigNew->gridMetrics.scrollMetrics.cxButtonSpacing,
                                                              dpiNew,
                                                              dpi);
    v14 = MulDiv(pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx, dpiNew, dpi);
    v15 = pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy;
    pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = v14;
    pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = MulDiv(v15, dpiNew, dpi);
    pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness = MulDiv(
                                                                                     pConfigNew->gridMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness,
                                                                                     dpiNew,
                                                                                     dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->desktopMetrics.layoutMargins, dpiNew, dpi);
    pConfigNew->desktopMetrics.cxItemSpacing = MulDiv(pConfigNew->desktopMetrics.cxItemSpacing, dpiNew, dpi);
    pConfigNew->desktopMetrics.desktopThumbnailHeight = MulDiv(
                                                          pConfigNew->desktopMetrics.desktopThumbnailHeight,
                                                          dpiNew,
                                                          dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->desktopMetrics.textMargins, dpiNew, dpi);
    pConfigNew->desktopMetrics.innerBorderThickness = MulDiv(
                                                        pConfigNew->desktopMetrics.innerBorderThickness,
                                                        dpiNew,
                                                        dpi);
    pConfigNew->desktopMetrics.outerBorderThickness = MulDiv(
                                                        pConfigNew->desktopMetrics.outerBorderThickness,
                                                        dpiNew,
                                                        dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->desktopMetrics.closeButtonMargins, dpiNew, dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(&pConfigNew->desktopMetrics.scrollMetrics.margins, dpiNew, dpi);
    pConfigNew->desktopMetrics.scrollMetrics.borderWidth = MulDiv(
                                                             pConfigNew->desktopMetrics.scrollMetrics.borderWidth,
                                                             dpiNew,
                                                             dpi);
    pConfigNew->desktopMetrics.scrollMetrics.cxButtonSpacing = MulDiv(
                                                                 pConfigNew->desktopMetrics.scrollMetrics.cxButtonSpacing,
                                                                 dpiNew,
                                                                 dpi);
    v16 = MulDiv(pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx, dpiNew, dpi);
    v17 = pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy;
    pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = v16;
    pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = MulDiv(v17, dpiNew, dpi);
    pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness = MulDiv(
                                                                                        pConfigNew->desktopMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness,
                                                                                        dpiNew,
                                                                                        dpi);
    pConfigNew->desktopMetrics.newButtonMetrics.cyGlyphBottomMargin = MulDiv(
                                                                        pConfigNew->desktopMetrics.newButtonMetrics.cyGlyphBottomMargin,
                                                                        dpiNew,
                                                                        dpi);
    pConfigNew->desktopMetrics.newButtonMetrics.glyphTextSpacing = MulDiv(
                                                                     pConfigNew->desktopMetrics.newButtonMetrics.glyphTextSpacing,
                                                                     dpiNew,
                                                                     dpi);
    pConfigNew->desktopMetrics.newButtonMetrics.outlineRectThickness = MulDiv(
                                                                         pConfigNew->desktopMetrics.newButtonMetrics.outlineRectThickness,
                                                                         dpiNew,
                                                                         dpi);
    MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(
      &pConfigNew->desktopMetrics.newButtonMetrics.minTextMargins,
      dpiNew,
      dpi);
    v18 = MulDiv(pConfigNew->desktopMetrics.closeButtonMetrics.buttonSize.cx, dpiNew, dpi);
    v19 = pConfigNew->desktopMetrics.closeButtonMetrics.buttonSize.cy;
    pConfigNew->desktopMetrics.closeButtonMetrics.buttonSize.cx = v18;
    pConfigNew->desktopMetrics.closeButtonMetrics.buttonSize.cy = MulDiv(v19, dpiNew, dpi);
    pConfigNew->desktopMetrics.closeButtonMetrics.cxyBorderThickness = MulDiv(
                                                                         pConfigNew->desktopMetrics.closeButtonMetrics.cxyBorderThickness,
                                                                         dpiNew,
                                                                         dpi);
    v20 = MulDiv(pConfigNew->frameMetrics.contentMaxSize.cx, dpiNew, dpi);
    v21 = pConfigNew->frameMetrics.contentMaxSize.cy;
    pConfigNew->frameMetrics.contentMaxSize.cx = v20;
    pConfigNew->frameMetrics.contentMaxSize.cy = MulDiv(v21, dpiNew, dpi);
    pConfigNew->frameMetrics.contentDimmingMetrics.topVerticalOffset = MulDiv(
                                                                         pConfigNew->frameMetrics.contentDimmingMetrics.topVerticalOffset,
                                                                         dpiNew,
                                                                         dpi);
    pConfigNew->frameMetrics.contentDimmingMetrics.bottomVerticalOffset = MulDiv(
                                                                            pConfigNew->frameMetrics.contentDimmingMetrics.bottomVerticalOffset,
                                                                            dpiNew,
                                                                            dpi);
    pConfigNew->frameMetrics.cyDesktopsHeight = MulDiv(pConfigNew->frameMetrics.cyDesktopsHeight, dpiNew, dpi);
    pConfigNew->frameMetrics.cyGridDesktopsMargin = MulDiv(pConfigNew->frameMetrics.cyGridDesktopsMargin, dpiNew, dpi);
    v22 = MulDiv(pConfigNew->frameMetrics.dragMetrics.externalDragOffset.cx, dpiNew, dpi);
    v23 = pConfigNew->frameMetrics.dragMetrics.externalDragOffset.cy;
    pConfigNew->frameMetrics.dragMetrics.externalDragOffset.cx = v22;
    pConfigNew->frameMetrics.dragMetrics.externalDragOffset.cy = MulDiv(v23, dpiNew, dpi);
  }
}
