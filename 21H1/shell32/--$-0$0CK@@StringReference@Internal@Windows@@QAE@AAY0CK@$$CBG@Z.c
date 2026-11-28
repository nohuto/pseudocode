/*
 * XREFs of ??$?0$0CK@@StringReference@Internal@Windows@@QAE@AAY0CK@$$CBG@Z @ 0x69BC508A
 * Callers:
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[42])
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Xaml.Media.Imaging.BitmapImage",
         0x29u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
