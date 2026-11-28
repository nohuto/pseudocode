/*
 * XREFs of EQoSpFreePolicy @ 0x1C02307A4
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C02305A0 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x1C02309B4 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x79535145u);
  ExFreePoolWithTag(P, 0x79535145u);
}
