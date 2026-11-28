/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C016EF54
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C016FAC8 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C02321EC (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C02342DC (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void *__fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    return memset((void *)(a1 + 8), 0, 0x20uLL);
  }
  return result;
}
