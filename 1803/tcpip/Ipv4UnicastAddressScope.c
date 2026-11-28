/*
 * XREFs of Ipv4UnicastAddressScope @ 0x1C00EA47C
 * Callers:
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4UnicastAddressScope(const UCHAR *Address)
{
  int v1; // eax
  SCOPE_LEVEL result; // eax
  int v3; // [rsp+8h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    v1 = *(_DWORD *)Address;
    Address = (const UCHAR *)&v3;
    v3 = v1;
  }
  if ( (unsigned __int16)*(_DWORD *)Address == 0xFEA9 )
    return 2;
  result = ScopeLevelGlobal;
  if ( (unsigned __int8)*(_DWORD *)Address == 127 )
    return 2;
  return result;
}
