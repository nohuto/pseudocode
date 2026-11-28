/*
 * XREFs of ?HasFocusIO@CSharePointView@@UEAAJXZ @ 0x180428350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::HasFocusIO(CSharePointView *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 223), Focus);
}
