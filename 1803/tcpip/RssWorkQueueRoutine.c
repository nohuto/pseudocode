/*
 * XREFs of RssWorkQueueRoutine @ 0x1C0235910
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x1C00832EC (RssDereferenceAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C02340FC (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateUnderLock @ 0x1C0234B90 (RssResetInitialStateUnderLock.c)
 *     RssUpdateAdapter @ 0x1C02353B8 (RssUpdateAdapter.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // di
  __int64 *v4; // rbx
  __int64 v5; // rcx
  KIRQL v6; // al
  int v7; // ebx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&RssGlobalWorkQueueEntry )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      if ( (RssGlobalWorkItem & 2) != 0 )
        RssResetInitialStateUnderLock();
      if ( (RssGlobalWorkItem & 4) != 0 )
      {
        v4 = (__int64 *)RssAdapterList;
        while ( v4 != &RssAdapterList )
        {
          v5 = (__int64)v4;
          v4 = (__int64 *)*v4;
          RssQueueUpdateAdapterAtDpcLevel(v5);
        }
      }
      RssGlobalWorkItem &= 0xF8u;
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      KeReleaseSpinLock(&RssAdapterListLock, v3);
    }
    else
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v2 - 12);
      v7 = *((_DWORD *)v2 + 9);
      *((_DWORD *)v2 + 9) = v7 & 0xFFFFFFF6;
      KeReleaseSpinLock(v2 - 12, v6);
      if ( (v7 & 8) != 0 )
      {
        RssUpdateAdapter((__int64)(v2 - 14));
        _InterlockedDecrement(&RssUpdatePendingCount);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v2 - 28);
    }
  }
  while ( a1 );
}
