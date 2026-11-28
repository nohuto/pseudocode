/*
 * XREFs of IppCleanupProtocolManager @ 0x1C0176D30
 * Callers:
 *     IppStartProtocolManager @ 0x1C009E780 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C02365D0 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C0201808, (unsigned int)dword_1C0201810, (unsigned int)dword_1C0201814, Ipv4Global);
  return IppCleanupModules(off_1C01FC528, (unsigned int)dword_1C01FC530, (unsigned int)dword_1C01FC534, Ipv6Global);
}
