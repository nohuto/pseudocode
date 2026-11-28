/*
 * XREFs of ?v_Refresh@CMenuSFToolbar@@MEAAXXZ @ 0x180526B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18051789C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Refresh(CMenuSFToolbar *this)
{
  CSFToolbar::_Refresh((CMenuSFToolbar *)((char *)this - 376));
  if ( (*((_DWORD *)this + 12) & 0x2000) != 0 )
    *((_DWORD *)this - 2) &= ~0x800u;
}
