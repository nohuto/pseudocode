/*
 * XREFs of IppCleanupProtocolManager @ 0x1C01758D0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C0232550 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01FD830, (unsigned int)dword_1C01FD838, (unsigned int)dword_1C01FD83C, Ipv4Global);
  return IppCleanupModules(off_1C01F7D60, (unsigned int)dword_1C01F7D68, (unsigned int)dword_1C01F7D6C, Ipv6Global);
}
