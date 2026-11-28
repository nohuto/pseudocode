/*
 * XREFs of TxfFloatNonpagedScb @ 0x1C0206028
 * Callers:
 *     TxfPurgeDataStream @ 0x1C004D98C (TxfPurgeDataStream.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall TxfFloatNonpagedScb(__int64 a1, _QWORD *a2)
{
  _DWORD *PoolWithTag; // rdi
  _DWORD *v5; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x3066744Eu);
  NtfsDeleteInternalAttributeStream(a1, (__int64)a2, 1, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 304LL) + 128LL), 1u);
  v5 = (_DWORD *)a2[34];
  if ( !v5[16] )
  {
    if ( (v5[17] & 1) != 0 )
      *(_WORD *)v5 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v5);
    a2[34] = 0LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  *PoolWithTag = 4720391;
  *((_QWORD *)PoolWithTag + 5) = a2[22];
  PoolWithTag[17] = 0;
  a2[34] = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[21] + 304LL) + 128LL));
}
