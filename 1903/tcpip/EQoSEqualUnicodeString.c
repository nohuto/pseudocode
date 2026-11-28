/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C0175B24
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C016E814 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C016EE54 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016EFD0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C016FF08 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
