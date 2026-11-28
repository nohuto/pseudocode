/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017BA90
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C003DA38 (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017B6A8 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C017BBC0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C017BED8 (IppRemovePhysicalInterfaceRequest.c)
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
  KSPIN_LOCK *v12; // rbx
  KSPIN_LOCK *v13; // rcx

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v9 = 0;
  v10 = a2;
  while ( 2 )
  {
    v11 = *v10;
    while ( v11 != &a2[2 * v9] )
    {
      v12 = v11 - 2;
      KeAcquireSpinLockAtDpcLevel(v11 - 2);
      v13 = v11 - 2;
      v11 = (_QWORD *)*v11;
      if ( (v12[8] & 3) == 1 )
      {
        if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v13, v12[7]) )
        {
          KeReleaseSpinLockFromDpcLevel(v12);
          goto LABEL_13;
        }
        *((_DWORD *)v12 + 16) |= 6u;
        IppRemovePhysicalInterfaceRequest(v12);
        KeReleaseSpinLockFromDpcLevel(v12);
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
