/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180264BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180261E64 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[42] )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
