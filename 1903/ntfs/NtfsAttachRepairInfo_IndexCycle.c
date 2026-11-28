/*
 * XREFs of NtfsAttachRepairInfo_IndexCycle @ 0x1C01D65C4
 * Callers:
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsGrowLookupStack @ 0x1C020BF78 (NtfsGrowLookupStack.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D58D8 (NtfsAttachCorruption_IndexCycle.c)
 */

void __fastcall NtfsAttachRepairInfo_IndexCycle(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8)
{
  char v10; // si
  __int64 v11; // r15
  void *v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v19; // rbx

  v10 = 0;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = a8;
  if ( !a8 )
    v13 = *(_QWORD *)(a7 + 304);
  v14 = *(_QWORD *)(a7 + 96);
  v15 = v14 + 128;
  if ( v14 + 128 <= v13 )
  {
    while ( 1 )
    {
      v16 = v14 + 64;
      if ( v14 + 64 < v15 )
      {
        while ( *(_QWORD *)(v16 + 32) != *(_QWORD *)(v15 + 32) )
        {
          v16 += 64LL;
          if ( v16 >= v15 )
            goto LABEL_9;
        }
        v10 = 1;
      }
LABEL_9:
      if ( v10 )
        break;
      v15 += 64LL;
      if ( v15 > v13 )
        goto LABEL_18;
    }
    v11 = (__int64)(v15 - v16) >> 6;
    v17 = (unsigned int)v11;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8LL * (unsigned int)v11, 0x6346744Eu);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      if ( (_DWORD)v11 )
      {
        v19 = (_QWORD *)(v16 + 32);
        do
        {
          *PoolWithTag = *v19;
          v19 += 8;
          ++PoolWithTag;
          --v17;
        }
        while ( v17 );
      }
    }
    else
    {
      v10 = 0;
    }
  }
LABEL_18:
  if ( v10 )
    NtfsAttachCorruption_IndexCycle(a1, v13, (int)a3, a4, a6, v11, v12);
  else
    NtfsAttachCorruption_IndexOrder(
      a1,
      *(_QWORD *)(a6 + 168) + 8LL,
      (int)a3,
      1,
      (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
      *(_QWORD *)(a6 + 168),
      *(_DWORD *)(a6 + 240),
      *(_WORD *)(a6 + 248) >> 1,
      *(void **)(a6 + 256));
  NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
