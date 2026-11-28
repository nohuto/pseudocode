/*
 * XREFs of WfpAleComputeTupleHash @ 0x1C013D520
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C013D714 (WfpAleFindTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013D988 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleComputeTupleHash(unsigned __int8 *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpUpdateHash(a1, 0x28u, &v2);
  return (v2 << gAleNumHashEntryBits) | 6;
}
