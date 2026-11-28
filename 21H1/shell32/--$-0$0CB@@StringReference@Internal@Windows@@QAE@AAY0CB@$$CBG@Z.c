/*
 * XREFs of ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x69AC964B
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QAEJUPoint@Foundation@Windows@@ABUtagRECT@@@Z @ 0x69ACCA92 (-RuntimeClassInitialize@CLauncherOptions@@QAEJUPoint@Foundation@Windows@@ABUtagRECT@@@Z.c)
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9 (-_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[33])
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
