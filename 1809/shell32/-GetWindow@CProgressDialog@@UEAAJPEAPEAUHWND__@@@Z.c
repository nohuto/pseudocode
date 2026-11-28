/*
 * XREFs of ?GetWindow@CProgressDialog@@UEAAJPEAPEAUHWND__@@@Z @ 0x18039F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetWindow(CProgressDialog *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 10);
  return *((_QWORD *)this + 10) == 0LL ? 0x80004005 : 0;
}
