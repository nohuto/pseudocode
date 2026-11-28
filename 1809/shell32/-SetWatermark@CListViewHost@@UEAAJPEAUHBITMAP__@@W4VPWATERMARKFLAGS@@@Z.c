/*
 * XREFs of ?SetWatermark@CListViewHost@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x18040C5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CListViewHost::SetWatermark(CListViewHost *this, LPARAM a2, enum VPWATERMARKFLAGS a3)
{
  char v4; // di
  int v6; // eax
  HWND v7; // rcx
  LPARAM lParam[5]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a3;
  memset_0(lParam, 0, sizeof(lParam));
  v6 = 0x10000000;
  lParam[1] = a2;
  if ( (v4 & 1) != 0 )
    v6 = 805306368;
  v7 = (HWND)*((_QWORD *)this + 99);
  LODWORD(lParam[0]) = v6;
  SendMessageW(v7, 0x108Au, 0LL, (LPARAM)lParam);
  return 0LL;
}
