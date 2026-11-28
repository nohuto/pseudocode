/*
 * XREFs of sub_180338B4C @ 0x180338B4C
 * Callers:
 *     sub_180337630 @ 0x180337630 (sub_180337630.c)
 *     sub_180337D90 @ 0x180337D90 (sub_180337D90.c)
 *     sub_180337FA0 @ 0x180337FA0 (sub_180337FA0.c)
 *     sub_180338708 @ 0x180338708 (sub_180338708.c)
 *     sub_180338960 @ 0x180338960 (sub_180338960.c)
 *     sub_1803391B4 @ 0x1803391B4 (sub_1803391B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180338B4C(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  _QWORD lParam[12]; // [rsp+20h] [rbp-88h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  memset(&lParam[1], 0, 0x50uLL);
  v7 = *(HWND *)(a1 + 88);
  HIDWORD(lParam[0]) = a2;
  LODWORD(lParam[0]) = 4;
  if ( (unsigned int)SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)lParam) )
  {
    v6 = -2147418113;
    if ( lParam[5] )
    {
      *a3 = lParam[5];
      return 0;
    }
  }
  return v6;
}
