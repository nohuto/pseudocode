/*
 * XREFs of ?HasFocusIO@CMenuBand@@UEAAJXZ @ 0x180497240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuBand::HasFocusIO(CMenuBand *this)
{
  return (*((_DWORD *)this + 78) & 2) == 0;
}
