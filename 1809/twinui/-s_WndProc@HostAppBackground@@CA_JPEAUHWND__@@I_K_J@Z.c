/*
 * XREFs of ?s_WndProc@HostAppBackground@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180431980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppBackground::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  int cy; // ebx
  int SystemMetrics; // eax

  if ( a2 != 126 )
    return DefWindowProcW(hWnd, a2, a3, a4);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  SetWindowPos(hWnd, 0LL, 0, 0, SystemMetrics, cy, 0x14u);
  return 0LL;
}
