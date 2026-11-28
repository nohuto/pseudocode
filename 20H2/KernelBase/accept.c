/*
 * XREFs of accept @ 0x180130760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SOCKET __stdcall accept(SOCKET s, struct sockaddr *addr, int *addrlen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
