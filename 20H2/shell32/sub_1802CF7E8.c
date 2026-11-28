/*
 * XREFs of sub_1802CF7E8 @ 0x1802CF7E8
 * Callers:
 *     sub_1802CF5D0 @ 0x1802CF5D0 (sub_1802CF5D0.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

float __fastcall sub_1802CF7E8(__int64 a1)
{
  __int64 v2; // rcx
  int ImageVerticalResolution; // eax
  float v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0.0;
  ImageVerticalResolution = GdipGetImageVerticalResolution(v2, &v5);
  if ( ImageVerticalResolution )
    *(_DWORD *)(a1 + 16) = ImageVerticalResolution;
  return v5;
}
