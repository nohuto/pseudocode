/*
 * XREFs of IppStopIpsProvider @ 0x1C0190130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopIpsProvider(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 17512));
}
