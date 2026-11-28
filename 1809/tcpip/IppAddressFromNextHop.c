/*
 * XREFs of IppAddressFromNextHop @ 0x1C0179A4C
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IppLogRouteLookupEvent @ 0x1C017B990 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017BB48 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 136);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
