/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C01424E8
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C013A58C (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C013AEFC (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C013B070 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C013BF5C (EQoSpLookupNetPolicyInNetBlockListByName.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
