/*
 * XREFs of ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x180524500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180516394 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805168E0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520A00 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnDragBegin(HWND *this, unsigned int a2)
{
  ITEMIDLIST *v4; // rbx
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF

  LockSetForegroundWindow(2u);
  v5 = 2;
  v4 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0LL);
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, (const struct _ITEMID_CHILD *)v4, 0x33u, (__int64)&v5, 0LL);
  CoTaskMemFree(v4);
  CSFToolbar::_OnDragBegin((CSFToolbar *)this, a2, v5);
  if ( ((_BYTE)this[62] & 0x20) != 0 )
    SetTimer(this[30], 0x8004uLL, 0x3E8u, 0LL);
}
