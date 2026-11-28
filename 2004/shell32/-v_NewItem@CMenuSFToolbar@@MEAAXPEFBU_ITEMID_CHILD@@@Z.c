/*
 * XREFs of ?v_NewItem@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180550930
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18054A8C4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

void __fastcall CMenuSFToolbar::v_NewItem(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  CMenuSFToolbar::CallCB(this, a2, 0x17u, 0LL, 0LL);
  ++*((_DWORD *)this + 110);
}
