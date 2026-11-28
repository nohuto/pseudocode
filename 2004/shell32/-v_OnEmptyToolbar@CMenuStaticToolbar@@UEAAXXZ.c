/*
 * XREFs of ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x1800AD330
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x1800AD360 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_OnEmptyToolbar(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  *((_DWORD *)this + 86) = *((_DWORD *)this + 86) & 0xFFFFFFE0 | 0x10;
}
