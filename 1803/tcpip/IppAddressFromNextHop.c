/*
 * XREFs of IppAddressFromNextHop @ 0x1C002F284
 * Callers:
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     IppLogRouteLookupEvent @ 0x1C014F26C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C014F51C (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 208);
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
