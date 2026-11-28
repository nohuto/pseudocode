/*
 * XREFs of sub_18000C60C @ 0x18000C60C
 * Callers:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C60C(__int64 a1, __int64 a2)
{
  int FrameCount; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  FrameCount = GdipImageGetFrameCount(*(_QWORD *)(a1 + 8), a2, &v5);
  if ( FrameCount )
    *(_DWORD *)(a1 + 16) = FrameCount;
  return v5;
}
