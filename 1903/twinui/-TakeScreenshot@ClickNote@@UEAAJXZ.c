/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18036ED50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 104), 0LL, 1);
}
