/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180550B80
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800A0D28 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x1800A1B70 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180541684 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054D220 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Show(HWND *this, int a2, int a3)
{
  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a2);
  *((_DWORD *)this - 2) &= ~2u;
  *((_DWORD *)this - 2) |= 2 * (a2 & 1);
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CSFToolbar::_RegisterToolbar((CSFToolbar *)(this - 47));
    if ( (*(_BYTE *)(this - 1) & 4) != 0 )
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    *((_DWORD *)this + 50) = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 47));
  }
  else
  {
    KillTimer(this[2], 0x8008uLL);
  }
}
