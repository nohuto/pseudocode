/*
 * XREFs of sub_18031555C @ 0x18031555C
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18031555C(__int64 a1)
{
  int v2; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = CvCreateDataSource(1LL, 5LL, *(unsigned int *)(a1 + 172), &lParam);
  if ( v2 >= 0 )
  {
    SendMessageW(*(HWND *)(a1 + 24), 0x417u, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam);
    SendMessageW(*(HWND *)(a1 + 24), 0x418u, 1uLL, *(_DWORD *)(a1 + 172) / 0xAu);
  }
  if ( lParam )
    CvCloseDataSource(lParam);
  return (unsigned int)v2;
}
