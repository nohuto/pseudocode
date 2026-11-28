/*
 * XREFs of ?HasFocusIO@CToolBand@@UEAAJXZ @ 0x180516440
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
