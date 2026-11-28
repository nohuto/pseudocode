/*
 * XREFs of IppStopNlp @ 0x1C0190F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopNlp(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 432));
}
