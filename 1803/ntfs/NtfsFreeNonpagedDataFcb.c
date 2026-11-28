/*
 * XREFs of NtfsFreeNonpagedDataFcb @ 0x1C0018B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedDataFcb(char *Buffer)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExDeleteResourceLite((PERESOURCE)(Buffer + 240));
  ExFreePoolWithTag(Buffer, 0);
}
