/*
 * XREFs of sub_18000CCBC @ 0x18000CCBC
 * Callers:
 *     sub_18000CC90 @ 0x18000CC90 (sub_18000CC90.c)
 *     sub_1802CF5D0 @ 0x1802CF5D0 (sub_1802CF5D0.c)
 *     sub_1802CF8F0 @ 0x1802CF8F0 (sub_1802CF8F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000CCBC(__int64 a1)
{
  int ImageFlags; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*(_QWORD *)(a1 + 8), &v4);
  if ( ImageFlags )
    *(_DWORD *)(a1 + 16) = ImageFlags;
  return v4;
}
