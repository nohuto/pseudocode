/*
 * XREFs of TxfAdvanceBaseLsnRequiredNotification @ 0x1C0058280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 */

__int64 __fastcall TxfAdvanceBaseLsnRequiredNotification(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *ActivityIdThread; // rax
  struct _MCGEN_TRACE_CONTEXT *v7; // rcx

  *(_QWORD *)(a3 + 576) = *a2;
  _InterlockedOr((volatile signed __int32 *)(a3 + 136), 0x40u);
  _m_prefetchw((const void *)(a3 + 136));
  v4 = *(_DWORD *)(a3 + 136) | 1u;
  if ( (_InterlockedOr((volatile signed __int32 *)(a3 + 136), 1u) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a3 + 24);
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v4);
    if ( ActivityIdThread )
    {
      v7 = (struct _MCGEN_TRACE_CONTEXT *)(v5 + 1160);
      *(_OWORD *)(v5 + 1160) = *ActivityIdThread;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)(v5 + 1152) = v7;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v7, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(a3 + 24) + 1152LL), *(_QWORD *)(a3 + 24), 10);
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 56));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a3 + 24) + 1120LL), CriticalWorkQueue);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 3227820LL);
  return 259LL;
}
