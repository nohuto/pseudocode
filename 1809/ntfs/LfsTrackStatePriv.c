/*
 * XREFs of LfsTrackStatePriv @ 0x1C0010EF4
 * Callers:
 *     LfsFlushLfcb @ 0x1C000F860 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0018E54 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00E2DF8 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLfcb @ 0x1C015F978 (LfsAllocateLfcb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsTrackStatePriv(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rtt
  __int64 v10; // rax

  if ( a1 && *(_QWORD *)(a1 + 632) )
  {
    v5 = ((unsigned __int16)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 624), 1u) + 1) & 0x1FF;
    v6 = 168 * v5;
    v7 = *(_QWORD *)(168 * v5 + *(_QWORD *)(a1 + 632) + 24);
    *(_QWORD *)(168 * v5 + *(_QWORD *)(a1 + 632) + 24) = MEMORY[0xFFFFF78000000014];
    if ( v7 )
    {
      v8 = *(_QWORD *)(v6 + *(_QWORD *)(a1 + 632) + 24) - v7;
      do
      {
        if ( v8 >= LfsTrackMinTimeToFillTrackArray )
          break;
        v9 = LfsTrackMinTimeToFillTrackArray;
      }
      while ( v9 != _InterlockedCompareExchange64(&LfsTrackMinTimeToFillTrackArray, v8, LfsTrackMinTimeToFillTrackArray) );
    }
    *(_DWORD *)(v6 + *(_QWORD *)(a1 + 632)) = a2;
    *(_QWORD *)(v6 + *(_QWORD *)(a1 + 632) + 16) = KeGetCurrentThread();
    *(_DWORD *)(v6 + *(_QWORD *)(a1 + 632) + 4) = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 176LL);
    *(_DWORD *)(v6 + *(_QWORD *)(a1 + 632) + 12) = *(_DWORD *)(a1 + 464);
    *(_QWORD *)(v6 + *(_QWORD *)(a1 + 632) + 32) = a3;
    *(_BYTE *)(v6 + *(_QWORD *)(a1 + 632) + 8) = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
    if ( (unsigned int)(a2 - 4) <= 1 )
      v10 = 0LL;
    else
      v10 = RtlCaptureStackBackTrace(0, 0x10u, (PVOID *)(v6 + *(_QWORD *)(a1 + 632) + 40LL), 0LL);
    if ( (unsigned int)v10 < 0x10 )
      *(_QWORD *)(*(_QWORD *)(a1 + 632) + 8 * (v10 + 21 * v5) + 40) = 0LL;
  }
}
