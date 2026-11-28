/*
 * XREFs of ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z @ 0x1802F3FA8
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800E63FC (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z @ 0x1802F3740 (--$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z.c)
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z @ 0x1802F3778 (--$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z.c)
 *     ?_ReadNewVirtualDesktopButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopNewButtonMetrics@@@Z @ 0x1802F3BF8 (-_ReadNewVirtualDesktopButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDe.c)
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z @ 0x1802F3D50 (-_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z.c)
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x1802F3DC8 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics(HKEY__ *hKey, VirtualDesktopMetrics *metrics)
{
  unsigned int pdwValue; // [rsp+38h] [rbp+10h] BYREF

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"Desktop_background_singledesktop_opacity",
    (float *)&metrics->backgroundSingleDesktopOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"Desktop_background_multidesktop_opacity",
    (float *)&metrics->backgroundMultiDesktopOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Desktop_layout_margin", &metrics->layoutMargins);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Desktop_thumbnail_height", &pdwValue) >= 0 )
    metrics->desktopThumbnailHeight = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Desktop_item_spacing", &pdwValue) >= 0 )
    metrics->cxItemSpacing = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Desktop_text_margin", &metrics->textMargins);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Desktop_click_scale",
    &metrics->pressDownScale);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"Desktop_inactive_overlay_opacity",
    (float *)&metrics->inactiveOverlayOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"Desktop_text_inactive_opacity",
    (float *)&metrics->textInactiveOpacity);
  MultitaskingViewConfigHelpers::_ReadNewVirtualDesktopButtonMetrics(hKey, &metrics->newButtonMetrics);
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(hKey, L"Desktop_closebutton", &metrics->closeButtonMetrics);
}
