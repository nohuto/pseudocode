/*
 * XREFs of ?SetSubMenu@CMenuBand@@UEAAJPEAUIMenuPopup@@H@Z @ 0x1805109F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PopupClose@CMenuToolbarBase@@QEAAXXZ @ 0x18051C6A4 (-PopupClose@CMenuToolbarBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMenuBand::SetSubMenu(CMenuBand *this, struct IMenuPopup *a2, int a3)
{
  CMenuToolbarBase *v4; // rcx

  if ( a3 )
  {
    *((_DWORD *)this + 60) |= 0x10u;
  }
  else
  {
    v4 = (CMenuToolbarBase *)*((_QWORD *)this + 17);
    if ( v4 )
      CMenuToolbarBase::PopupClose(v4);
    *((_DWORD *)this + 60) &= ~0x10u;
    *((_DWORD *)this + 16) = -1;
  }
  return 0LL;
}
