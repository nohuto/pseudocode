/*
 * XREFs of WSAStartup @ 0x180111640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAStartup(WORD wVersionRequested, LPWSADATA lpWSAData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 10014;
}
