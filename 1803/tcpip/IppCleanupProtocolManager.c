/*
 * XREFs of IppCleanupProtocolManager @ 0x1C01448F0
 * Callers:
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C02105BC (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01E0780, (unsigned int)dword_1C01E0788, (unsigned int)dword_1C01E078C, &Ipv4Global);
  return IppCleanupModules(off_1C01DB530, (unsigned int)dword_1C01DB538, (unsigned int)dword_1C01DB53C, &Ipv6Global);
}
