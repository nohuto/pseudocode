/*
 * XREFs of RssInsertAdapter @ 0x1C0235B1C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssInsertAdapter(_QWORD *a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v3 = (_QWORD *)qword_1C01E4EA8;
  if ( *(__int64 **)qword_1C01E4EA8 != &RssAdapterList )
    __fastfail(3u);
  *a1 = &RssAdapterList;
  a1[1] = v3;
  *v3 = a1;
  qword_1C01E4EA8 = (__int64)a1;
  KeReleaseSpinLock(&RssAdapterListLock, v2);
}
