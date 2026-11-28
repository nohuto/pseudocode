/*
 * XREFs of ?_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetrics@@@Z @ 0x1802F3E10
 * Callers:
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x1802F3AEC (-_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z @ 0x1802F3778 (--$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z.c)
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z @ 0x1802F3D50 (-_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z.c)
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x1802F3DC8 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadThumbnailSizeMetrics(HKEY hKey, ThumbnailSizeMetrics *metrics)
{
  unsigned int pdwValue; // [rsp+38h] [rbp+18h] BYREF

  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_min_width", &pdwValue) >= 0 )
    metrics->cxMinWidth = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Thumbnail_min_height_percent",
    &metrics->minHeight.ratio);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Thumbnail_max_height_percent",
    &metrics->maxHeight.ratio);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_min_height_pixels", &pdwValue) >= 0 )
    metrics->minHeight.pixels = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_max_height_pixels", &pdwValue) >= 0 )
    metrics->maxHeight.pixels = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Thumbnail_max_aspectratio",
    &metrics->maxAspectRatio);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_icon_size", &pdwValue) >= 0 )
    metrics->desiredIconSize.cx = pdwValue;
  metrics->desiredIconSize.cy = metrics->desiredIconSize.cx;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_win8_icon_size", &pdwValue) >= 0 )
    metrics->win8IconSize.cx = pdwValue;
  metrics->win8IconSize.cy = metrics->win8IconSize.cx;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_inner_border_width", &pdwValue) >= 0 )
    metrics->innerBorderThickness = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Thumbnail_outer_border_width", &pdwValue) >= 0 )
    metrics->outerBorderThickness = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Thumbnail_label", &metrics->textMargins);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Thumbnail_icon", &metrics->iconMargins);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Thumbnail_hover", &metrics->itemBorder);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Thumbnail_mousedown_shrinkpercent",
    &metrics->pressDownScale);
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(hKey, L"Thumbnail_closebutton", &metrics->closeButtonMetrics);
}
