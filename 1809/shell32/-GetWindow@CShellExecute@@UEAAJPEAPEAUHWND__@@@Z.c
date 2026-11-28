/*
 * XREFs of ?GetWindow@CShellExecute@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800D2410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::GetWindow(CShellExecute *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 9);
  return 0LL;
}
