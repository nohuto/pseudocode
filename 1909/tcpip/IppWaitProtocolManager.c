/*
 * XREFs of IppWaitProtocolManager @ 0x1C0177200
 * Callers:
 *     IppStartProtocolManager @ 0x1C009E780 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C01770C8 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C0201808, dword_1C0201810, dword_1C0201814, (__int64)Ipv4Global);
  IppWaitModules((__int64)off_1C01FC528, dword_1C01FC530, dword_1C01FC534, (__int64)Ipv6Global);
  return 0LL;
}
