/*
 * XREFs of ?_RegisterTopWndClass@NotesManager@@AEAAXXZ @ 0x1803002E4
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802FA520 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall NotesManager::_RegisterTopWndClass(NotesManager *this)
{
  HICON__ *CursorW; // rax
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 3;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.cbWndExtra = 8;
  wcex.hCursor = CursorW;
  wcex.lpfnWndProc = NotesManager::s_TopWndProc;
  wcex.lpszClassName = L"Modern_Sticky_Top_Window";
  RegisterClassExW(&wcex);
}
