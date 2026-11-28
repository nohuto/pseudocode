/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C013AFFC
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C013BB38 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C020C344 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C020E354 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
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
