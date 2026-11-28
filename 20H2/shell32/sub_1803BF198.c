/*
 * XREFs of sub_1803BF198 @ 0x1803BF198
 * Callers:
 *     sub_1803BCB6C @ 0x1803BCB6C (sub_1803BCB6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int16 sub_1803BF198()
{
  int ClassInfo; // eax
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  memset(&wcx, 0, sizeof(wcx));
  ClassInfo = GetClassInfoExW(hInstance, L"ViewControlClass", &wcx);
  if ( !ClassInfo )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)sub_1803BF5D0;
    wcx.hInstance = hInstance;
    wcx.style = 131104;
    wcx.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"ViewControlClass";
    LOWORD(ClassInfo) = RegisterClassExW(&wcx);
  }
  return ClassInfo;
}
