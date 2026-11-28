/*
 * XREFs of IppStopFlc @ 0x1C014DB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopFlc(__int64 a1)
{
  return NmrDeregisterClient(*(HANDLE *)(a1 + 17264));
}
