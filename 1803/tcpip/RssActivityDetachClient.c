/*
 * XREFs of RssActivityDetachClient @ 0x1C01A1980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RssActivityDetachClient(_QWORD *a1)
{
  KIRQL v2; // al
  __int64 v3; // r8
  _QWORD *v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssActivityClientListLock);
  v3 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseSpinLock(&RssActivityClientListLock, v2);
  return 0LL;
}
