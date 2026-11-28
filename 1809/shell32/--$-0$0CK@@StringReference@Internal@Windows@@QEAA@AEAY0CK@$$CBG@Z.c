/*
 * XREFs of ??$?0$0CK@@StringReference@Internal@Windows@@QEAA@AEAY0CK@$$CBG@Z @ 0x1803A5F04
 * Callers:
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803AF21C (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[42])
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Xaml.Media.Imaging.BitmapImage",
         0x29u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
