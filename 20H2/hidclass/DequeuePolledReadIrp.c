/*
 * XREFs of DequeuePolledReadIrp @ 0x1C001CC34
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001C9E0 (CompleteQueuedIrpsForPolled.c)
 *     StopPollingLoop @ 0x1C001D668 (StopPollingLoop.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePolledReadIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // r8
  _QWORD **v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v1 = (KSPIN_LOCK *)(a1 + 208);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 208));
  v5 = (_QWORD **)(a1 + 192);
  do
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] == v5 )
    {
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64(v6 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v6[1] = v6;
      v3 = 0LL;
      *v6 = v6;
    }
  }
  while ( !v3 );
  KeReleaseSpinLock(v1, v4);
  return v3;
}
