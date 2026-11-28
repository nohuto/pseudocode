/*
 * XREFs of ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25
 * Callers:
 *     ?SetShellFolder@CMenuBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CD5B40 (-SetShellFolder@CMenuBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     ??0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z @ 0x698D0D50 (--0CMenuToolbarBase@@QAE@PAVCMenuBand@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSFToolbar@@IAE@XZ @ 0x69CD6FD8 (--0CSFToolbar@@IAE@XZ.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE3740 (-SetShellFolder@CMenuSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AfterLoad@CMenuSFToolbar@@MAEJXZ @ 0x69CE3DF0 (-_AfterLoad@CMenuSFToolbar@@MAEJXZ.c)
 */

CMenuSFToolbar *__thiscall CMenuSFToolbar::CMenuSFToolbar(
        CMenuSFToolbar *this,
        struct CMenuBand *a2,
        IUnknown *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        HKEY a5,
        unsigned int a6)
{
  _DWORD *v7; // ecx
  int v8; // eax
  int v9; // eax

  CSFToolbar::CSFToolbar(this);
  CMenuToolbarBase::CMenuToolbarBase((CMenuSFToolbar *)((char *)this + 256), a2, a6);
  *((_DWORD *)this + 91) = -1;
  *(_DWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_DWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CMenuSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 30) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 31) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 32) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 33) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *v7 = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_DWORD *)this + 65) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 86) = a5;
  if ( !a5 )
    *((_DWORD *)this + 62) &= ~0x80000u;
  v8 = *((_DWORD *)this + 43) | 0x4000;
  *((_DWORD *)this + 43) = v8;
  if ( (a6 & 0x4000) == 0 )
    *((_DWORD *)this + 43) = v8 & 0xFFFFFEFF;
  if ( (a6 & 0x10000) != 0 )
    *((_DWORD *)this + 62) |= 0x400000u;
  v9 = *((_DWORD *)this + 70);
  if ( (v9 & 0x20000) != 0 )
    *((_DWORD *)this + 62) |= 0x800000u;
  if ( (v9 & 0x40000) != 0 )
    *((_DWORD *)this + 62) |= 0x200000u;
  if ( (v9 & 0x100000) != 0 )
    *((_DWORD *)this + 62) |= 0x1000000u;
  if ( (v9 & 0x400000) != 0 )
    *((_DWORD *)this + 62) |= 0x2000000u;
  if ( (v9 & 0x800000) != 0 )
    *((_DWORD *)this + 62) |= 0x4000000u;
  *((_DWORD *)this + 89) = -1;
  CMenuSFToolbar::SetShellFolder(this, punk, a4);
  CMenuSFToolbar::_AfterLoad(this);
  return this;
}
