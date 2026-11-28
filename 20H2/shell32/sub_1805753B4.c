/*
 * XREFs of sub_1805753B4 @ 0x1805753B4
 * Callers:
 *     sub_1804B06CC @ 0x1804B06CC (sub_1804B06CC.c)
 *     sub_1804E2A2C @ 0x1804E2A2C (sub_1804E2A2C.c)
 *     sub_1804E4F40 @ 0x1804E4F40 (sub_1804E4F40.c)
 * Callees:
 *     <none>
 */

COLORREF __fastcall sub_1805753B4(COLORREF a1)
{
  WORD pwSaturation; // [rsp+38h] [rbp+10h] BYREF
  WORD pwHue; // [rsp+40h] [rbp+18h] BYREF
  WORD pwLuminance; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS(a1, &pwHue, &pwLuminance, &pwSaturation);
  return ColorHLSToRGB(pwHue, 0x37u, pwSaturation);
}
