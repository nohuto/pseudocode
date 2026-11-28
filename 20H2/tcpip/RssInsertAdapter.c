/*
 * XREFs of RssInsertAdapter @ 0x1C025AE48
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0235F90 (RssFindOrCreateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssInsertAdapter(_QWORD *a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v3 = (_QWORD *)qword_1C0203D08;
  if ( *(__int64 **)qword_1C0203D08 != &RssAdapterList )
    __fastfail(3u);
  *a1 = &RssAdapterList;
  a1[1] = v3;
  *v3 = a1;
  qword_1C0203D08 = (__int64)a1;
  KeReleaseSpinLock(&RssAdapterListLock, v2);
}
