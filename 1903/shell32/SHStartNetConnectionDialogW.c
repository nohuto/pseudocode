/*
 * XREFs of SHStartNetConnectionDialogW @ 0x18027B4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return StartNetConnectDisconnectDialog(hwnd, v4, dwType, pszRemoteName);
}
