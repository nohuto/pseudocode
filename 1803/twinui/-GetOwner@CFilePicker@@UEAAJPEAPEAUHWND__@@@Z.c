/*
 * XREFs of ?GetOwner@CFilePicker@@UEAAJPEAPEAUHWND__@@@Z @ 0x180044A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetOwner(CFilePicker *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 36);
  return 0LL;
}
