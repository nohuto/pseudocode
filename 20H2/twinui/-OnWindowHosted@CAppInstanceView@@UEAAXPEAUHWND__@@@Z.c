/*
 * XREFs of ?OnWindowHosted@CAppInstanceView@@UEAAXPEAUHWND__@@@Z @ 0x1802E9590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnWindowHosted(DWORD *this, HWND a2)
{
  GetWindowThreadProcessId(a2, this + 33);
}
