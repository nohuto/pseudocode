/*
 * XREFs of sub_1800C4324 @ 0x1800C4324
 * Callers:
 *     sub_1800C4260 @ 0x1800C4260 (sub_1800C4260.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800C4324(__int64 a1)
{
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_18059CC70;
  memset(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(hInstance, L"SysFader", &wcx) )
  {
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.cbSize = 80;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hInstance = hInstance;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"SysFader";
    wcx.hbrBackground = (HBRUSH)16;
    RegisterClassExW(&wcx);
  }
  return a1;
}
