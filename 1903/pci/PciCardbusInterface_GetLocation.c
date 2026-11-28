/*
 * XREFs of PciCardbusInterface_GetLocation @ 0x1C005EC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCardbusInterface_GetLocation(__int64 a1, _DWORD *a2, _BYTE *a3, _BYTE *a4, bool *a5)
{
  __int64 v5; // r10

  v5 = *(_QWORD *)(a1 + 64);
  if ( !v5 || *(_DWORD *)v5 != 1147757392 )
    return 3221226021LL;
  *a2 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + 292LL);
  *a3 = *(_BYTE *)(v5 + 32) & 0x1F;
  *a4 = (*(_DWORD *)(v5 + 32) >> 5) & 7;
  *a5 = (*(_BYTE *)(v5 + 1384) & 4) != 0;
  return 0LL;
}
