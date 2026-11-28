/*
 * XREFs of ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ @ 0x18003B138
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003B054 (--$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CLauncherTipContextMenu::_RegisterWindowClass(CLauncherTipContextMenu *this)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = CWRLImpWndProc<CLauncherTipContextMenu>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(5);
  wcex.cbWndExtra = 8;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"LauncherTipWnd";
  RegisterClassExW(&wcex);
}
