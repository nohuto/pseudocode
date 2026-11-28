/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C009A42C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C0056C90 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C009A2CC (IppRestartDad.c)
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
