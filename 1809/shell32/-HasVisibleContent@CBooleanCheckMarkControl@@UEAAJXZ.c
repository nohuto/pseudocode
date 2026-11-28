/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UEAAJXZ @ 0x1802B8CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 3) == 0;
}
