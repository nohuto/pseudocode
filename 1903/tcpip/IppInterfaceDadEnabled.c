/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C0098D5C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C0031F90 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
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
