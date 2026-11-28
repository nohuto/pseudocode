/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C0001A20
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C0001A38 (PciGetPmeInformation.c)
 */

__int64 __fastcall PciPmeInterface_GetInformation(__int64 a1)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64));
}
