/*
 * XREFs of ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1804AD1C0
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1804AC540 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AD030 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800A25DC (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800A31D4 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_Refresh(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::EmptyToolbar(this);
  CMenuStaticToolbar::_FillToolbar(this);
  CMenuStaticToolbar::v_UpdateButtons(this, 1);
}
