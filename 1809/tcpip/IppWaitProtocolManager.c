/*
 * XREFs of IppWaitProtocolManager @ 0x1C0175D90
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C0175C58 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01FD830, dword_1C01FD838, dword_1C01FD83C, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01F7D60, dword_1C01F7D68, dword_1C01F7D6C, (__int64)Ipv6Global);
  return 0LL;
}
