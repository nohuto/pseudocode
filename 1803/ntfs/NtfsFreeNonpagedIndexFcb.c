/*
 * XREFs of NtfsFreeNonpagedIndexFcb @ 0x1C00231E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedIndexFcb(char *Buffer)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExFreePoolWithTag(Buffer, 0);
}
