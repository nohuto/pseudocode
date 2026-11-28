/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C00037C0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C00037DC (PciGetPmeInformation.c)
 */

__int64 __fastcall PciPmeInterface_GetInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64), a2, a3, a4);
}
