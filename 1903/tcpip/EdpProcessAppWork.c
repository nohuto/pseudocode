/*
 * XREFs of EdpProcessAppWork @ 0x1C01BCE60
 * Callers:
 *     EdpAuditNetworkAppEvtCallBack @ 0x1C01BCF50 (EdpAuditNetworkAppEvtCallBack.c)
 * Callees:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01BCBD4 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 */

__int64 EdpProcessAppWork()
{
  KIRQL i; // al
  __int64 v1; // rbx
  _QWORD *v2; // rax

  for ( i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock); ; i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock) )
  {
    OldIrql = i;
    if ( g_AuditAppWork.Flink == &g_AuditAppWork )
      break;
    v1 = qword_1C020C3C8;
    if ( *(struct _LIST_ENTRY **)qword_1C020C3C8 != &g_AuditAppWork
      || (v2 = *(_QWORD **)(qword_1C020C3C8 + 8), *v2 != qword_1C020C3C8) )
    {
      __fastfail(3u);
    }
    --g_AuditAppWorkItem;
    qword_1C020C3C8 = (__int64)v2;
    *v2 = &g_AuditAppWork;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    EdpWriteLogAndCacheAppInfo(*(_QWORD *)(v1 - 16), *(_DWORD *)(v1 - 4), *(_DWORD *)(v1 - 8) == 6);
    ExFreePoolWithTag((PVOID)(v1 - 16), 0);
  }
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, i);
  return 0LL;
}
