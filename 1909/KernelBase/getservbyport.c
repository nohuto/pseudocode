/*
 * XREFs of getservbyport @ 0x1801034D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct servent *__stdcall getservbyport(int port, const char *proto)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
