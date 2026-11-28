/*
 * XREFs of IppWaitProtocolManager @ 0x1C014F120
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E580 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C014EFE8 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01FF7D0, dword_1C01FF7D8, dword_1C01FF7DC, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01F9D60, dword_1C01F9D68, dword_1C01F9D6C, (__int64)Ipv6Global);
  return 0LL;
}
