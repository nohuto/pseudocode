/*
 * XREFs of ?HasFocusIO@CListViewHost@@UEAAJXZ @ 0x180409C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::HasFocusIO(CListViewHost *this)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_QWORD *)this + 88), Focus);
}
