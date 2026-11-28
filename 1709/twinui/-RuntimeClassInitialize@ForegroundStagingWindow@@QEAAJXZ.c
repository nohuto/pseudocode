/*
 * XREFs of ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x18009A23C
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x18009A034 (--$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall ForegroundStagingWindow::RuntimeClassInitialize(ForegroundStagingWindow *this)
{
  HICON__ *CursorW; // rax
  WNDCLASSEXW v4; // [rsp+70h] [rbp-58h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v4.cbSize = 80;
  memset_0(&v4.style, 0, 0x4CuLL);
  v4.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase;
  v4.hInstance = (HINSTANCE__ *)&LInf;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v4.cbWndExtra = 8;
  v4.hCursor = CursorW;
  v4.lpszClassName = L"ForegroundStaging";
  RegisterClassExW(&v4);
  if ( CreateWindowInBand(136315016LL, L"ForegroundStaging", 0LL, 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &LInf, this, 16) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x3Fu,
             "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h");
}
