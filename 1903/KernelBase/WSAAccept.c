/*
 * XREFs of WSAAccept @ 0x180106BA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

SOCKET __stdcall WSAAccept(
        SOCKET s,
        struct sockaddr *addr,
        LPINT addrlen,
        LPCONDITIONPROC lpfnCondition,
        DWORD_PTR dwCallbackData)
{
  if ( addrlen && addr )
    memset_0(addr, 0, *addrlen);
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
