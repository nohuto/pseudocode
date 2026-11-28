/*
 * XREFs of PciIsExtendedConfigAvailable @ 0x1C00472C8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsExtendedConfigAvailable(__int64 a1)
{
  char v2; // dl
  __int64 v3; // rcx
  int v5; // ecx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 80);
  if ( !*(_QWORD *)(v3 + 96) )
    return *(_BYTE *)(a1 + 56) != 0;
  if ( (*(_BYTE *)(v3 + 656) & 0x10) == 0 )
    return 0;
  v5 = *(_DWORD *)(v3 + 240) - 2;
  if ( !v5 )
    return *(_BYTE *)(a1 + 50) != 0;
  if ( v5 == 1 )
    return *(_BYTE *)(a1 + 56) != 0;
  return v2;
}
