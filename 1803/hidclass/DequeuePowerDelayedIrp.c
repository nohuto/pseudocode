/*
 * XREFs of DequeuePowerDelayedIrp @ 0x1C001261C
 * Callers:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00137E0 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoSetIoStateToPass @ 0x1C001387C (HidpFdoSetIoStateToPass.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePowerDelayedIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // cl
  _QWORD **v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v5 = (_QWORD **)(a1 + 320);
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
      --*(_DWORD *)(a1 + 336);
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
