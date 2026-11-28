/*
 * XREFs of DequeuePolledReadSystemIrp @ 0x1C001CDD4
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001C9E0 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePolledReadSystemIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // r9
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 208);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 208));
  v5 = (_QWORD *)(a1 + 192);
  while ( 1 )
  {
    v5 = (_QWORD *)*v5;
    if ( v5 == (_QWORD *)(a1 + 192) )
      break;
    v3 = v5 - 21;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5[2] + 48LL) + 24LL) + 118LL) )
    {
      v6 = (_QWORD *)*v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      if ( _InterlockedExchange64(v3 + 13, 0LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
      }
      else
      {
        v5[1] = v5;
        v3 = 0LL;
        *v5 = v5;
      }
      if ( v3 )
        break;
    }
    else
    {
      v3 = 0LL;
    }
  }
  KeReleaseSpinLock(v1, v4);
  return v3;
}
