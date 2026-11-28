/*
 * XREFs of sub_1800D8C84 @ 0x1800D8C84
 * Callers:
 *     sub_1800D8C60 @ 0x1800D8C60 (sub_1800D8C60.c)
 *     sub_1800E163C @ 0x1800E163C (sub_1800E163C.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1800EBB00 @ 0x1800EBB00 (sub_1800EBB00.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_18033E930 @ 0x18033E930 (sub_18033E930.c)
 *     sub_18033EDA4 @ 0x18033EDA4 (sub_18033EDA4.c)
 *     sub_1803B4FCC @ 0x1803B4FCC (sub_1803B4FCC.c)
 *     sub_180538844 @ 0x180538844 (sub_180538844.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D8C84(const WCHAR *a1)
{
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 && (ppu.cbSize = 40, ParseURLW(a1, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return 0xFFFFFFFFLL;
}
