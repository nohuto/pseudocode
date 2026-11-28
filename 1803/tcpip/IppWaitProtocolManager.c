/*
 * XREFs of IppWaitProtocolManager @ 0x1C0145940
 * Callers:
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C0145814 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01E0780, dword_1C01E0788, dword_1C01E078C, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01DB530, dword_1C01DB538, dword_1C01DB53C, (__int64)&Ipv6Global);
  return 0LL;
}
