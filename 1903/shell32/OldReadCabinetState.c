/*
 * XREFs of OldReadCabinetState @ 0x180191E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall OldReadCabinetState(CABINETSTATE *a1)
{
  return ReadCabinetState(a1, 12);
}
