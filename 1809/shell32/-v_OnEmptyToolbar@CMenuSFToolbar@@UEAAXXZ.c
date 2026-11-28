/*
 * XREFs of ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x180524BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x1800BC140 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180506488 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 */

void __fastcall CMenuSFToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  OrderList_Destroy((struct _DPA **)this - 12);
  *((_DWORD *)this - 2) |= 4u;
  *((_DWORD *)this - 10) = 0;
}
