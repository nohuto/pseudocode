/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18039FA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClickNote::TakeWindowScreenshot(ClickNote *this, HWND__ *hwnd)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 104), hwnd, 0);
}
