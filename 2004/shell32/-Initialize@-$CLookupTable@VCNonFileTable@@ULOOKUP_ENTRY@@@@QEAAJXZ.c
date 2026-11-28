/*
 * XREFs of ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x18003C3F0
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18003C0A8 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(24, 8);
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
