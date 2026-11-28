/*
 * XREFs of OldReadCabinetState @ 0x1801B1420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall OldReadCabinetState(CABINETSTATE *a1)
{
  return ReadCabinetState(a1, 12);
}
