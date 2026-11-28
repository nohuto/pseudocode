/*
 * XREFs of ?GetWindowsDDT@CSFToolbar@@UEAAJPEAPEAUHWND__@@0@Z @ 0x1800AA360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFToolbar::GetWindowsDDT(CSFToolbar *this, HWND *a2, HWND *a3)
{
  *a2 = (HWND)*((_QWORD *)this + 28);
  *a3 = (HWND)*((_QWORD *)this + 28);
  return 0LL;
}
