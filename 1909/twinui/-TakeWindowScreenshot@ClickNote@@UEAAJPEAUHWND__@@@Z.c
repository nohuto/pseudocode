/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18036E470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClickNote::TakeWindowScreenshot(ClickNote *this, struct IUnknown *a2)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 104), a2, 0);
}
