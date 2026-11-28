/*
 * XREFs of WfpAlepPeerInformationFree @ 0x1C0161C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepPeerInformationFree(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
