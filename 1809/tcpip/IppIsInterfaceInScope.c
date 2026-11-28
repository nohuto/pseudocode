/*
 * XREFs of IppIsInterfaceInScope @ 0x1C00DD8F8
 * Callers:
 *     IppFindAddressInScopeEx @ 0x1C00DD82C (IppFindAddressInScopeEx.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C017A3A0 (IppFindMulticastAddressOnNextInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceInScope(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax

  if ( (a2 & 0xFFFFFFF) == 0 )
    return 1;
  v2 = a2 >> 28;
  if ( a2 >> 28 <= 1 )
    return (a2 & 0xFFFFFFF) == *(_DWORD *)(a1 + 8);
  if ( v2 >= 0xE )
    return 1;
  return a2 == *(_DWORD *)(a1 + 4LL * (v2 - 2) + 776);
}
