/*
 * XREFs of EQoSCleanupBindingContext @ 0x1C0149C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSCleanupBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0x63535145u);
}
