/*
 * XREFs of sub_18000CDD4 @ 0x18000CDD4
 * Callers:
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_18000CD20 @ 0x18000CD20 (sub_18000CD20.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 *     sub_1802D0370 @ 0x1802D0370 (sub_1802D0370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000CDD4(__int64 a1)
{
  int ImageWidth; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageWidth = GdipGetImageWidth(*(_QWORD *)(a1 + 8), &v4);
  if ( ImageWidth )
    *(_DWORD *)(a1 + 16) = ImageWidth;
  return v4;
}
