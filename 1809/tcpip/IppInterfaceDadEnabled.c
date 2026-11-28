/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C00A3B98
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 492) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x10) != 0;
  return v1;
}
