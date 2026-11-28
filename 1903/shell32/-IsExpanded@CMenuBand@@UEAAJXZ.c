/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x1801009A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x180094D38 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136)) != 0;
}
