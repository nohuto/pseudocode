/*
 * XREFs of ?s_WndProc@HostAppBackground@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044BE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall HostAppBackground::s_WndProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v7; // ebx
  int v8; // eax

  if ( message != 126 )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(76);
  SetWindowPos(hwnd, 0LL, v8, v7, SystemMetrics, cy, 0x14u);
  return 0LL;
}
