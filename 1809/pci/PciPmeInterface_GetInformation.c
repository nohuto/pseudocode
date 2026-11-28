/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C0005F80
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C0005DB4 (PciGetPmeInformation.c)
 */

char __fastcall PciPmeInterface_GetInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64), a2, a3, a4);
}
