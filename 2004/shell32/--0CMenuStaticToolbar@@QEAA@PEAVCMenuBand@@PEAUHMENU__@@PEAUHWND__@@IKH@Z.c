/*
 * XREFs of ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1800ABAE8
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800AB680 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     ??0CDelegateDropTarget@@QEAA@XZ @ 0x1800ABBF4 (--0CDelegateDropTarget@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CMenuStaticToolbar *__fastcall CMenuStaticToolbar::CMenuStaticToolbar(
        CMenuStaticToolbar *this,
        struct CMenuBand *a2,
        HMENU a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v10; // rbx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 12) = a6;
  *((_DWORD *)this + 14) = -1;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 30) |= 0x2000u;
  v10 = (_QWORD *)((char *)this + 128);
  CDelegateDropTarget::CDelegateDropTarget((CMenuStaticToolbar *)((char *)this + 128));
  *((_QWORD *)this + 35) = 0LL;
  *(_QWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *v10 = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 17) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 34) = &CMenuStaticToolbar::`vftable';
  *((_QWORD *)this + 40) = a3;
  *((_QWORD *)this + 37) = a4;
  *((_DWORD *)this + 82) = a5;
  *((_DWORD *)this + 83) = -1;
  *((_DWORD *)this + 86) = *((_DWORD *)this + 86) ^ (*((_DWORD *)this + 86) ^ (32 * a7)) & 0x20 | 0x10;
  return this;
}
