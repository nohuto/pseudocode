/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x1802F28F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802EF794 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[42] )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
