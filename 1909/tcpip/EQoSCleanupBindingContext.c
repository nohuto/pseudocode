/*
 * XREFs of EQoSCleanupBindingContext @ 0x1C0173FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSCleanupBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0x63535145u);
}
