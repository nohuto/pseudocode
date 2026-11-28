/*
 * XREFs of IppStopProtocolManager @ 0x1C014E7F0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E580 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C0234308 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // eax

  v0 = IppStopModules(off_1C01FF7D0, (unsigned int)dword_1C01FF7D8, (unsigned int)dword_1C01FF7DC, Ipv4Global);
  v1 = IppStopModules(off_1C01F9D60, (unsigned int)dword_1C01F9D68, (unsigned int)dword_1C01F9D6C, Ipv6Global);
  if ( v0 == 259 || v1 == 259 )
    return 259LL;
  else
    return 0LL;
}
