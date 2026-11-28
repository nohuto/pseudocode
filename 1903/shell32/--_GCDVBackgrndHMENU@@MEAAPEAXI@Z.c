/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x180410530
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18004AE70 (-Release@CDefView@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
