/*
 * XREFs of IppCleanupProtocolManager @ 0x1C014DF50
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E580 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C0234260 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01FF7D0, (unsigned int)dword_1C01FF7D8, (unsigned int)dword_1C01FF7DC, Ipv4Global);
  return IppCleanupModules(off_1C01F9D60, (unsigned int)dword_1C01F9D68, (unsigned int)dword_1C01F9D6C, Ipv6Global);
}
