/*
 * XREFs of sub_1803C74C0 @ 0x1803C74C0
 * Callers:
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_1803C6ACC @ 0x1803C6ACC (sub_1803C6ACC.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HWND __fastcall sub_1803C74C0(LPVOID a1)
{
  int v2; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)sub_1803C7E90;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v2 = sub_1800CD7C8();
  return sub_18008B230(
           v2 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszStart,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
