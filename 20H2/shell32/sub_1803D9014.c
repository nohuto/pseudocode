/*
 * XREFs of sub_1803D9014 @ 0x1803D9014
 * Callers:
 *     sub_1803E2D74 @ 0x1803E2D74 (sub_1803E2D74.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1803D9014(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Xaml.Media.Imaging.BitmapImage",
         0x29u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
