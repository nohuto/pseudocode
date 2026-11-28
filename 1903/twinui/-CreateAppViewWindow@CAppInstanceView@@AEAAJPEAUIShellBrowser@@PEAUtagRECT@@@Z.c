/*
 * XREFs of ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x180314B0C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180314D10 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::CreateAppViewWindow(CAppInstanceView *this, IShellBrowser *browser, tagRECT *rect)
{
  HWND v6; // rcx
  HWND__ *Window; // rax
  HRESULT Error; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IShellView> psv; // [rsp+60h] [rbp-59h] BYREF
  HWND__ *hwndView[3]; // [rsp+68h] [rbp-51h] BYREF
  tagWNDCLASSEXW wcex; // [rsp+80h] [rbp-39h] BYREF
  tagRECT view; // [rsp+D0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  hwndView[1] = (HWND__ *)-2LL;
  v6 = 0LL;
  hwndView[0] = 0LL;
  if ( browser )
  {
    psv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&psv);
    if ( browser->QueryActiveShellView(browser, (IShellView **)&psv) >= 0 )
      psv.ptr_->GetWindow(psv.ptr_, hwndView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&psv);
    v6 = hwndView[0];
  }
  *(_QWORD *)&view.left = 0LL;
  *(_QWORD *)&view.right = 0LL;
  if ( v6 )
  {
    GetWindowRect(v6, &view);
    MapWindowPoints(hwndView[0], 0LL, (LPPOINT)&view, 2u);
  }
  memset_0(&wcex, 0, sizeof(wcex));
  wcex.cbSize = 80;
  wcex.style = 3;
  wcex.lpfnWndProc = CAppInstanceView::s_AppInstWndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&wcex);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0LL,
             0x56000000u,
             view.left,
             view.top,
             view.right - view.left,
             view.bottom - view.top,
             this->_hwndParent,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             this);
  this->_hwndMe = Window;
  if ( Window )
  {
    SetWindowLongPtrW(Window, -21, (LONG_PTR)this);
    *rect = view;
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v10 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x113u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Error);
    return v10;
  }
}
