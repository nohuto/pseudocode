/*
 * XREFs of ?s_RegisterWindowClass@EdgeUiHint@@CAXXZ @ 0x180029558
 * Callers:
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x1800295E4 (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

void EdgeUiHint::s_RegisterWindowClass(void)
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v1; // [rsp+20h] [rbp-58h] BYREF

  v1.cbSize = 80;
  memset_0(&v1.style, 0, 0x4CuLL);
  v1.style = 3;
  v1.lpfnWndProc = (WNDPROC)EdgeUiHint::s_WndProc;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v1.hbrBackground = 0LL;
  v1.hCursor = CursorW;
  v1.lpszClassName = (LPCWSTR)L"EdgeUiInputHintWndClass";
  v1.cbWndExtra = 8;
  RegisterClassExW(&v1);
}
