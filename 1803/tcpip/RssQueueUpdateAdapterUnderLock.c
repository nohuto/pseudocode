/*
 * XREFs of RssQueueUpdateAdapterUnderLock @ 0x1C0234138
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0233008 (RssStartStaticAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C02340FC (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateHelper @ 0x1C0234500 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C02350C4 (RssTransferProcessor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 148);
  if ( (v1 & 8) == 0 )
  {
    _InterlockedIncrement(&RssUpdatePendingCount);
    v1 = *(_DWORD *)(a1 + 148);
  }
  result = v1 | 8u;
  *(_DWORD *)(a1 + 148) = result;
  if ( (result & 1) == 0 )
  {
    *(_DWORD *)(a1 + 148) = result | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
    return NetioInsertWorkQueue(&RssWorkQueue, a1 + 112);
  }
  return result;
}
