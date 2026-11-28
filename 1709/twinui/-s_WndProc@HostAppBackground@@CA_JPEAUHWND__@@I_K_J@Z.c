/*
 * XREFs of ?s_WndProc@HostAppBackground@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A1220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppBackground::s_WndProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
  int cy; // ebx
  int SystemMetrics; // eax

  if ( message != 126 )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  SetWindowPos(hwnd, 0LL, 0, 0, SystemMetrics, cy, 0x14u);
  return 0LL;
}
