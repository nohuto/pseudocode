/*
 * XREFs of IPSecDestroyHashTable @ 0x1C0248FC8
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C019EAB8 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C0239A0C (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C024A358 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
