/*
 * XREFs of ??0CDrivesBackgroundMenuCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD9A8D
 * Callers:
 *     _CDrivesContextMenu_Create@20 @ 0x69ADD014 (_CDrivesContextMenu_Create@20.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

CDrivesBackgroundMenuCB *__thiscall CDrivesBackgroundMenuCB::CDrivesBackgroundMenuCB(
        CDrivesBackgroundMenuCB *this,
        const ITEMIDLIST *pidl)
{
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = ILClone(pidl);
  return this;
}
