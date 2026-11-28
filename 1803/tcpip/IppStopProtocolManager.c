/*
 * XREFs of IppStopProtocolManager @ 0x1C0145140
 * Callers:
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C0210664 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01E0780, (unsigned int)dword_1C01E0788, (unsigned int)dword_1C01E078C, &Ipv4Global);
  v1 = IppStopModules(off_1C01DB530, (unsigned int)dword_1C01DB538, (unsigned int)dword_1C01DB53C, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
