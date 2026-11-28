/*
 * XREFs of ?_FilterPidl@CMenuSFToolbar@@MEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1804A8800
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A605C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_FilterPidl(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    LOBYTE(v2) = (unsigned int)CMenuSFToolbar::CallCB(this, a2, 0x10000000u, 0LL, 0LL) == 0;
  return v2;
}
