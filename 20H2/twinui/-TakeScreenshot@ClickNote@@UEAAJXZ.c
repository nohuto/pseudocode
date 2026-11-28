/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x180340BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 104), 0LL, 1);
}
