/*
 * XREFs of ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z @ 0x1802DAB70
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x1802D3640 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1802D8E04 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E68 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

__int64 __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND__ *modalWindow,
        HWND ownerWindow)
{
  HRESULT Error; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> v9; // [rsp+60h] [rbp-39h] BYREF
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-29h] BYREF
  Geometry::CRect ownerRect; // [rsp+C0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  this->m_WM_TRANSFER_FOREGROUND = RegisterWindowMessageW(L"2cf5cdc7-9171-417e-96e3-3c6d72f2d9fc");
  wcex.cbSize = 80;
  this->m_WM_CLEANUP = RegisterWindowMessageW(L"2f50450c-4fb0-4322-be38-67d8d535b5f4");
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.style = 512;
  wcex.lpfnWndProc = CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.lpszClassName = L"ProxyModalWindow";
  wcex.cbWndExtra = 8;
  RegisterClassExW(&wcex);
  ownerRect = 0LL;
  GetWindowRect(ownerWindow, &ownerRect);
  CreateWindowExW(
    0x200080u,
    wcex.lpszClassName,
    0LL,
    0x80000000,
    ownerRect.left + (ownerRect.right - ownerRect.left) / 2,
    ownerRect.top + (ownerRect.bottom - ownerRect.top) / 2,
    0,
    0,
    ownerWindow,
    0LL,
    (HINSTANCE)&LInf,
    this);
  if ( this->_hwnd )
  {
    this->m_modalWindow = modalWindow;
    if ( this->m_circularRef.ptr_ != this )
    {
      v9.ptr_ = this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&v9);
      v9.ptr_ = this->m_circularRef.ptr_;
      this->m_circularRef.ptr_ = this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v9);
    }
    ShowWindow(this->_hwnd, 5);
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x53u,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        Error);
    return v7;
  }
}
