/*
 * XREFs of ?_RegisterWindowClass@CDragVisual@@AEAAXXZ @ 0x18045ACE0
 * Callers:
 *     ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x180459F48 (-_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall CDragVisual::_RegisterWindowClass(CDragVisual *this)
{
  HBRUSH__ *StockObject; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.lpfnWndProc = CDragVisual::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH__ *)GetStockObject(4);
  wcex.cbWndExtra = 8;
  wcex.hbrBackground = StockObject;
  wcex.lpszClassName = L"ImmersiveDragVisual";
  RegisterClassExW(&wcex);
}
