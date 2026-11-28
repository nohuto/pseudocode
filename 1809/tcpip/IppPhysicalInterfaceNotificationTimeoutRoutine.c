/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0195CBC
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C006483C (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0060800 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0060830 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0195DE8 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceNotificationTimeoutRoutine(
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
      if ( (*(_DWORD *)(v12 + 64) & 3) == 1 )
      {
        if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v13, *(_QWORD *)(v12 + 56)) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          goto LABEL_13;
        }
        *(_DWORD *)(v12 + 64) |= 6u;
        IppRemovePhysicalInterfaceRequest(v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v12);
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
