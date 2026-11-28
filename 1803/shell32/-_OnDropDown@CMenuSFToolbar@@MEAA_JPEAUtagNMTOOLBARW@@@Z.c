/*
 * XREFs of ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1804A9970
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1804A3900 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x1804A939C (-_MarkItem@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnDropDown(CMenuSFToolbar *this, struct tagNMTOOLBARW *a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*((_BYTE *)this + 120) & 0x20) == 0 )
    return CMenuToolbarBase::_OnDropDown(this, a2);
  CMenuSFToolbar::_MarkItem((CMenuSFToolbar *)((char *)this - 376), a2->iItem);
  return 2LL;
}
