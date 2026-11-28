/*
 * XREFs of ?_RegisterTopWndClass@NotesManager@@AEAAXXZ @ 0x1802FF344
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802F9584 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

void __fastcall NotesManager::_RegisterTopWndClass(NotesManager *this)
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v2.cbWndExtra = 8;
  v2.hCursor = CursorW;
  v2.lpfnWndProc = (WNDPROC)NotesManager::s_TopWndProc;
  v2.lpszClassName = (LPCWSTR)L"Modern_Sticky_Top_Window";
  RegisterClassExW(&v2);
}
