/*
 * XREFs of ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x180095BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CEdgeUiInput::GetListenerHwnd(CEdgeUiInput *this)
{
  return (HWND)*((_QWORD *)this + 14);
}
