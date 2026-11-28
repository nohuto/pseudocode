/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C008D468
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0076918 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppRestartDad @ 0x1C008D328 (IppRestartDad.c)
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
