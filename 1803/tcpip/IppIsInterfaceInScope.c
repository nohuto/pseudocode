/*
 * XREFs of IppIsInterfaceInScope @ 0x1C014A030
 * Callers:
 *     IppFindMulticastAddressOnNextInterface @ 0x1C014D9C8 (IppFindMulticastAddressOnNextInterface.c)
 *     IppFindAddressInScopeEx @ 0x1C015AA0C (IppFindAddressInScopeEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceInScope(__int64 a1, unsigned int a2)
{
  unsigned int v3; // eax

  if ( (a2 & 0xFFFFFFF) == 0 )
    return 1;
  v3 = a2 >> 28;
  if ( a2 >> 28 <= 1 )
    return (a2 & 0xFFFFFFF) == *(_DWORD *)(a1 + 8);
  if ( v3 >= 0xE )
    return 1;
  return a2 == *(_DWORD *)(a1 + 4LL * (v3 - 2) + 776);
}
