/*
 * XREFs of ?GetWindow@CShellExecute@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800DA940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::GetWindow(CShellExecute *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 10);
  return 0LL;
}
