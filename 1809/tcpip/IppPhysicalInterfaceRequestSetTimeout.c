/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x1C006483C
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0060800 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0060830 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0195CBC (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0195DE8 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 22680), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 22672);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22672));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 22664)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 22664), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22664));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v8 = v5;
        v5 = 0LL;
        ++v6;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22656));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        v9 = *(_DWORD *)(v8 + 64);
        if ( (v9 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v8 + 56);
          *(_DWORD *)(v8 + 64) = v9 | 1;
          *(_DWORD *)(v8 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v8, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 22684), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v8);
            IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22672));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 22664), v8 + 32, &v11);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22656));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 22664));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22672));
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v8);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 22684), 0, 0) )
        IppPhysicalInterfaceNotificationTimeoutRoutine((PKSPIN_LOCK)(v3 + 22656), (PRKEVENT)(v3 + 22696), v3 + 22684);
      if ( v6 )
      {
        *(_DWORD *)(v3 + 22956) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
