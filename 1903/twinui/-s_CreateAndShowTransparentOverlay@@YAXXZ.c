/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18038B458
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A960 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void s_CreateAndShowTransparentOverlay(void)
{
  HWND WindowInBand; // rax
  HWND v1; // rbx
  tagWNDCLASSW wc; // [rsp+70h] [rbp-58h] BYREF

  memset_0(&wc, 0, sizeof(wc));
  wc.style = 512;
  wc.lpfnWndProc = s_OverlayProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.hbrBackground = (HBRUSH__ *)GetStockObject(5);
  wc.lpszClassName = L"Shell_ShareOverlay";
  RegisterClassW(&wc);
  GetSystemMetrics(79);
  GetSystemMetrics(78);
  GetSystemMetrics(77);
  GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(0x200000LL, L"Shell_ShareOverlay", 0LL, 0x80000000LL);
  v1 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
      SetTimer(v1, 0x64uLL, 0x3E8u, 0LL);
  }
}
