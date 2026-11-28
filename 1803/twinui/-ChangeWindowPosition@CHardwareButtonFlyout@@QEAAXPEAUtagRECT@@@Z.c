/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18039CDCC
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18039F980 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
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

  *(struct tagRECT *)((char *)this + 348) = *a2;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    v12 = 0LL;
    Extent = DirectUI::Element::GetExtent(v3, &v12);
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 85) = v5;
    ScaleRelativePixelsForDevice(0LL);
    v7 = *((_DWORD *)this + 93) == 0;
    v8 = *((_DWORD *)this + 85);
    *((_DWORD *)this + 86) = v6;
    if ( v7 )
      v9 = v8 + *((_DWORD *)this + 87);
    else
      v9 = *((_DWORD *)this + 89) - Extent->cx - v8;
    v10 = (HWND)*((_QWORD *)this + 7);
    v11 = v6 + *((_DWORD *)this + 88);
    *((_DWORD *)this + 86) = v11;
    *((_DWORD *)this + 85) = v9;
    SetWindowPos(v10, 0LL, v9, v11, 0, 0, 0x15u);
    CValuePtr::Release(&v12);
  }
}
