/*
 * XREFs of sub_1804B6DE8 @ 0x1804B6DE8
 * Callers:
 *     sub_1804B7D34 @ 0x1804B7D34 (sub_1804B7D34.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B008 @ 0x18055B008 (sub_18055B008.c)
 */

HWND sub_1804B6DE8()
{
  DWORD v0; // ebx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)sub_1804B7BE0;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  sub_18055B008(0LL, 166LL, 1LL, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( (unsigned int)sub_1800CD7C8() )
    v0 = 4194432;
  return sub_18008B230(
           v0,
           L"MSGlobalFolderOptionsStub",
           &Default,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           hInstance,
           0LL);
}
