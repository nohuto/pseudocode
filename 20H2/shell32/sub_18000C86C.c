/*
 * XREFs of sub_18000C86C @ 0x18000C86C
 * Callers:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_1802CF510 @ 0x1802CF510 (sub_1802CF510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C86C(__int64 a1)
{
  int ImagePixelFormat; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  ImagePixelFormat = GdipGetImagePixelFormat(*(_QWORD *)(a1 + 8), &v4);
  if ( ImagePixelFormat )
    *(_DWORD *)(a1 + 16) = ImagePixelFormat;
  return v4;
}
