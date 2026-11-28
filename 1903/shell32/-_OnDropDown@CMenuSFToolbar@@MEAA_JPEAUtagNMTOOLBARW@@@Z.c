/*
 * XREFs of ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805245D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18051DE00 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x180523F8C (-_MarkItem@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnDropDown(CMenuSFToolbar *this, struct tagNMTOOLBARW *a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*((_BYTE *)this + 120) & 0x20) == 0 )
    return CMenuToolbarBase::_OnDropDown(this, a2);
  CMenuSFToolbar::_MarkItem((CMenuSFToolbar *)((char *)this - 376), a2->iItem);
  return 2LL;
}
