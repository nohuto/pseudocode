/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C00865B8
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppRestartDad @ 0x1C0086478 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 500) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x10) != 0;
  return v1;
}
