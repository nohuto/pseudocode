/*
 * XREFs of IppNotificationTimeoutRoutine @ 0x1C0196370
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0064938 (IppEchoRequestSetTimeout.c)
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C009B4C0 (IppRemoveEchoRequest.c)
 */

void __fastcall IppNotificationTimeoutRoutine(
        PKSPIN_LOCK SpinLock,
        _QWORD **a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  unsigned int v9; // edi
  _QWORD **v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // rbx
  KSPIN_LOCK *v13; // rcx

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v9 = 0;
  v10 = a2;
  while ( 2 )
  {
    v11 = *v10;
    while ( v11 != &a2[2 * v9] )
    {
      v12 = (__int64)(v11 - 2);
      KeAcquireSpinLockAtDpcLevel(v11 - 2);
      v13 = v11 - 2;
      v11 = (_QWORD *)*v11;
      if ( (*(_DWORD *)(v12 + 68) & 3) == 1 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange((__int64)v13) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          goto LABEL_13;
        }
        *(_DWORD *)(v12 + 68) |= 6u;
        IppRemoveEchoRequest(v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        IppDereferenceEchoRequest((PVOID)v12);
        if ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) == 1 )
        {
          if ( a4 )
            KeSetEvent(Event, 0, 0);
          goto LABEL_13;
        }
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v13);
      }
    }
    ++v9;
    v10 += 2;
    if ( v9 < 7 )
      continue;
    break;
  }
LABEL_13:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
