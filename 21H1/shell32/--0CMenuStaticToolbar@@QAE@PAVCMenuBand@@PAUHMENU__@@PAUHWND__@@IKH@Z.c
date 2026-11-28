/*
 * XREFs of ??0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z @ 0x698D0CC0
 * Callers:
 *     ?SetMenu@CMenuBand@@UAGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF540 (-SetMenu@CMenuBand@@UAGJPAUHMENU__@@PAUHWND__@@K@Z.c)
 * Callees:
 *     ??0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z @ 0x698D0D50 (--0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z.c)
 *     ??0CDelegateDropTarget@@QAE@XZ @ 0x69CF70C2 (--0CDelegateDropTarget@@QAE@XZ.c)
 */

CMenuStaticToolbar *__thiscall CMenuStaticToolbar::CMenuStaticToolbar(
        CMenuStaticToolbar *this,
        struct CMenuBand *a2,
        HMENU a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v8; // eax
  int v9; // eax
  CMenuStaticToolbar *result; // eax

  CMenuToolbarBase::CMenuToolbarBase(this, a2, a6);
  CDelegateDropTarget::CDelegateDropTarget((CMenuStaticToolbar *)((char *)this + 88));
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 59) = -1;
  *((_DWORD *)this + 57) = a3;
  *((_DWORD *)this + 54) = a4;
  *((_DWORD *)this + 58) = a5;
  v8 = (*((_DWORD *)this + 61) ^ (32 * a7)) & 0x20;
  *(_DWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  v9 = *((_DWORD *)this + 61) ^ v8 | 0x10;
  *((_DWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 61) = v9;
  result = this;
  *((_DWORD *)this + 22) = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 23) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 50) = &CMenuStaticToolbar::`vftable';
  return result;
}
