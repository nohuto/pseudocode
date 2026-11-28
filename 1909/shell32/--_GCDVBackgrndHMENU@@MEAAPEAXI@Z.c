/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x18040FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800BB9D0 (-Release@CDefView@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDefView **__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDefView **this, char a2)
{
  HMENU v4; // rcx

  *this = (CDefView *)&CDVBackgrndHMENU::`vftable';
  CDefView::Release(this[105]);
  v4 = (HMENU)this[2];
  *this = (CDefView *)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
