/*
 * XREFs of ?HasFocusIO@CToolBand@@UEAAJXZ @ 0x180517D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::HasFocusIO(CToolBand *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 6), Focus);
}
