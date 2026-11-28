/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C01740B4
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C016C7DC (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C016CDFC (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016CF78 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C016DEA8 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
