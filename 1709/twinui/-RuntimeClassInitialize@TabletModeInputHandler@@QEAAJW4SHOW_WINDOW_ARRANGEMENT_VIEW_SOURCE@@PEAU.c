/*
 * XREFs of ?RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@@Z @ 0x180433D98
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeInputHandler@@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Z @ 0x180433B2C (--$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Shutdown@TabletModeInputHandler@@UEAAXXZ @ 0x180433EE0 (-Shutdown@TabletModeInputHandler@@UEAAXXZ.c)
 *     ?TakeForeground@TabletModeInputHandler@@UEAAJXZ @ 0x180434010 (-TakeForeground@TabletModeInputHandler@@UEAAJXZ.c)
 */

__int64 __fastcall TabletModeInputHandler::RuntimeClassInitialize(
        TabletModeInputHandler *this,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source,
        IUIAutomation *inputCallback)
{
  const char *v5; // r9
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  this->m_source = source;
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_callback,
    inputCallback);
  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.cbWndExtra = 8;
  wcex.lpfnWndProc = CWRLImpWndProc<TabletModeInputHandler>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.lpszClassName = L"TabletModeInputHandler";
  RegisterClassExW(&wcex);
  CreateWindowExW(
    0x8200000u,
    L"TabletModeInputHandler",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    HWND_MESSAGE,
    0LL,
    (HINSTANCE)&LInf,
    this);
  if ( !this->_hwnd )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x59u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
             v5);
  if ( source == SWAVS_APPLAUNCH )
    return 0LL;
  if ( TabletModeInputHandler::TakeForeground(this) >= 0 )
  {
    if ( this->m_source )
      SetCapture(this->_hwnd);
    return 0LL;
  }
  TabletModeInputHandler::Shutdown(this);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x6Cu,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
    -2147418113);
  return 2147549183LL;
}
