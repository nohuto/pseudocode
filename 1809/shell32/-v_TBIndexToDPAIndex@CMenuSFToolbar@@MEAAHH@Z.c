/*
 * XREFs of ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x180524E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x180521F4C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_TBIndexToDPAIndex(HWND *this, int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( CMenuSFToolbar::_IsBelowNSSeparator(this, a2) )
    --v2;
  return v2;
}
