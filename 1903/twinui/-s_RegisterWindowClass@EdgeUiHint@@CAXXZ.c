/*
 * XREFs of ?s_RegisterWindowClass@EdgeUiHint@@CAXXZ @ 0x18005F1A8
 * Callers:
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18005EA68 (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void EdgeUiHint::s_RegisterWindowClass(void)
{
  HICON__ *CursorW; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = EdgeUiHint::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.hbrBackground = 0LL;
  wcex.hCursor = CursorW;
  wcex.lpszClassName = L"EdgeUiInputHintWndClass";
  wcex.cbWndExtra = 8;
  RegisterClassExW(&wcex);
}
