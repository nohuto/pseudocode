/*
 * XREFs of ?GetWindow@CListViewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800D5490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetWindow(CListViewHost *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 95);
  return 0LL;
}
