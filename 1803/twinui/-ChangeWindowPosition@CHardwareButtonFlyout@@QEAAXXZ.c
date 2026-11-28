/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039CEBC
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039F914 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  DirectUI::Element *v2; // rcx
  RECT *v3; // rdi
  const struct tagSIZE *Extent; // rsi
  HMONITOR v5; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // r8d
  HWND v11; // rcx
  int v12; // r9d
  struct DirectUI::Value *v13; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-40h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    v13 = 0LL;
    v3 = (RECT *)((char *)this + 348);
    Extent = DirectUI::Element::GetExtent(v2, &v13);
    if ( !*((_DWORD *)this + 87) && !*((_DWORD *)this + 89) && !*((_DWORD *)this + 88) && !*((_DWORD *)this + 90) )
    {
      v5 = MonitorFromRect(v3, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v5, &mi);
      *v3 = mi.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 85) = v6;
    ScaleRelativePixelsForDevice(0LL);
    v8 = *((_DWORD *)this + 93) == 0;
    v9 = *((_DWORD *)this + 85);
    *((_DWORD *)this + 86) = v7;
    if ( v8 )
      v10 = v9 + v3->left;
    else
      v10 = *((_DWORD *)this + 89) - Extent->cx - v9;
    v11 = (HWND)*((_QWORD *)this + 7);
    v12 = v7 + *((_DWORD *)this + 88);
    *((_DWORD *)this + 86) = v12;
    *((_DWORD *)this + 85) = v10;
    SetWindowPos(v11, 0LL, v10, v12, 0, 0, 0x15u);
    CValuePtr::Release(&v13);
  }
}
