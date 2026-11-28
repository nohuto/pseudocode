/*
 * XREFs of IppStopProtocolManager @ 0x1C0177560
 * Callers:
 *     IppStartProtocolManager @ 0x1C009D0B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C0236678 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // eax

  v0 = IppStopModules(off_1C0201808, (unsigned int)dword_1C0201810, (unsigned int)dword_1C0201814, Ipv4Global);
  v1 = IppStopModules(off_1C01FC528, (unsigned int)dword_1C01FC530, (unsigned int)dword_1C01FC534, Ipv6Global);
  if ( v0 == 259 || v1 == 259 )
    return 259LL;
  else
    return 0LL;
}
