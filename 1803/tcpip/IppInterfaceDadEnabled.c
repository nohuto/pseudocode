/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C007D898
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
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
