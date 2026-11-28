/*
 * XREFs of NtfsTelemetryFailedMountDataFree @ 0x1C001F6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsTelemetryFailedMountDataFree(_RTL_AVL_TABLE *a1, PVOID a2)
{
  ExFreePoolWithTag(a2, 0);
}
