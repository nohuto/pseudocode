/*
 * XREFs of ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z @ 0x1802F3CD8
 * Callers:
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x1802F3908 (-_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z.c)
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x1802F3AEC (-_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValueWithPrefix@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEAN@Z @ 0x1802F3844 (--$_ReadOptionalRegistryValueWithPrefix@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEA.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(
        HKEY__ *hKey,
        const wchar_t *pszValueName,
        RelativeMargins *pMargins)
{
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValueWithPrefix<double>(
    hKey,
    pszValueName,
    L"topmargin",
    &pMargins->topRatio);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValueWithPrefix<double>(
    hKey,
    pszValueName,
    L"bottommargin",
    &pMargins->bottomRatio);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValueWithPrefix<double>(
    hKey,
    pszValueName,
    L"leftmargin",
    &pMargins->leftRatio);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValueWithPrefix<double>(
    hKey,
    pszValueName,
    L"rightmargin",
    &pMargins->rightRatio);
}
