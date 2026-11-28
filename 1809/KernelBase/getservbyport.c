/*
 * XREFs of getservbyport @ 0x180105240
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
