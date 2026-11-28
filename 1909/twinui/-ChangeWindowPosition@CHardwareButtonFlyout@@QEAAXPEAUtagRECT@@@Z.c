/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180407B68
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18040AC94 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016E9BC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  DirectUI::Element *v3; // rcx
  const struct tagSIZE *Extent; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // ecx
  int v9; // r8d
  HWND v10; // rcx
  int v11; // r9d
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  *(struct tagRECT *)((char *)this + 380) = *a2;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v12 = 0LL;
    Extent = DirectUI::Element::GetExtent(v3, &v12);
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 93) = v5;
    ScaleRelativePixelsForDevice(0LL);
    v7 = *((_DWORD *)this + 101) == 0;
    v8 = *((_DWORD *)this + 93);
    *((_DWORD *)this + 94) = v6;
    if ( v7 )
      v9 = v8 + *((_DWORD *)this + 95);
    else
      v9 = *((_DWORD *)this + 97) - Extent->cx - v8;
    v10 = (HWND)*((_QWORD *)this + 12);
    v11 = v6 + *((_DWORD *)this + 96);
    *((_DWORD *)this + 94) = v11;
    *((_DWORD *)this + 93) = v9;
    SetWindowPos(v10, 0LL, v9, v11, 0, 0, 0x15u);
    CValuePtr::Release(&v12);
  }
}
