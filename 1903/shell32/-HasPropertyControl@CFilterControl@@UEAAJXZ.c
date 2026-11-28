/*
 * XREFs of ?HasPropertyControl@CFilterControl@@UEAAJXZ @ 0x1801DF270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFilterControl::HasPropertyControl(CFilterControl *this)
{
  return *((_QWORD *)this + 12) == 0LL;
}
