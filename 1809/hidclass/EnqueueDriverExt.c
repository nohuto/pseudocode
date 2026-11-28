/*
 * XREFs of EnqueueDriverExt @ 0x1C002F6D8
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C00129B0 (TraceLoggingEnqueueDriverExtFailed.c)
 */

__int64 __fastcall EnqueueDriverExt(__int64 a1)
{
  unsigned int v2; // edi
  const struct _TlgProvider_t *v3; // rcx
  _DEVICE_OBJECT *i; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v6; // rax

  v2 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( &i[-1].Vpb == (_VPB **)a1 )
    {
      v2 = -1073741438;
      TraceLoggingEnqueueDriverExtFailed(v3, a1 + 8);
      goto LABEL_5;
    }
  }
  Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  v6 = (_LIST_ENTRY *)(a1 + 280);
  if ( ($0A02E3DE70741985C8A99E88F2360A90 *)WPP_MAIN_CB.Queue.ListEntry.Flink->Blink != &WPP_MAIN_CB.Queue )
    __fastfail(3u);
  v6->Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  *(_QWORD *)(a1 + 288) = &WPP_MAIN_CB.Queue;
  Flink->Blink = v6;
  WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)(a1 + 280);
LABEL_5:
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  return v2;
}
