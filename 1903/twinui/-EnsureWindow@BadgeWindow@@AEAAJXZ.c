/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x1801FD784
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801FE4C4 (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RegisterWindowClass@BadgeWindow@@AEAAXXZ @ 0x1801FE3E8 (-RegisterWindowClass@BadgeWindow@@AEAAXXZ.c)
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  unsigned int v2; // r8d
  void *v3; // r9
  HWND__ *hwnd; // rcx
  HRESULT Error; // eax
  unsigned int v6; // ebx
  tagWINDOWCOMPOSITIONATTRIBDATA data; // [rsp+70h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int excludeFromLivePreview; // [rsp+A0h] [rbp+8h] BYREF

  if ( this->_hwnd )
    return 0LL;
  BadgeWindow::RegisterWindowClass(this);
  CreateWindowInBand(134217864LL, L"BadgeWindow", L"BadgeWindow", 0x80000000LL);
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    excludeFromLivePreview = 1;
    data.pvData = &excludeFromLivePreview;
    data.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
    data.cbData = 4;
    SetWindowCompositionAttribute((IPrivilegedPresentationOperations *)hwnd, (HWND__ *)&data, v2, v3, 0);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v6 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x157u, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", Error);
  return v6;
}
