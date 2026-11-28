/*
 * XREFs of IppAddressFromNextHop @ 0x1C00A1DB0
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0037B80 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C00A1664 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x1C0159748 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159A44 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 136);
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
