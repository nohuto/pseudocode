/*
 * XREFs of ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180527EE0
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805270D0 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180527D20 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180045CCC (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180088F18 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_Refresh(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::EmptyToolbar(this);
  CMenuStaticToolbar::_FillToolbar(this);
  CMenuStaticToolbar::v_UpdateButtons(this, 1);
}
