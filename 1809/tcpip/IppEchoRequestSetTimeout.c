/*
 * XREFs of IppEchoRequestSetTimeout @ 0x1C0064938
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C009B4C0 (IppRemoveEchoRequest.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0196370 (IppNotificationTimeoutRoutine.c)
 *     McTemplateK0qqqqqqqqbr7qbr9 @ 0x1C0196590 (McTemplateK0qqqqqqqqbr7qbr9.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v8; // rdi
  int v9; // r8d
  __int64 v10; // rax
  int v11; // r9d
  char v12; // [rsp+A0h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20032), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20024);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20024));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20016)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 20016), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20016));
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
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20008));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
        if ( (*(_DWORD *)(v8 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v8 + 72));
          IoFreeMdl(*(PMDL *)(v8 + 72));
          *(_DWORD *)(v8 + 68) |= 1u;
          *(_QWORD *)(v8 + 72) = 0LL;
          *(_DWORD *)(v8 + 120) = 258;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
          {
            v11 = 1;
            if ( *(_WORD *)(a1 + 28) != 2 )
              v11 = 58;
            McTemplateK0qqqqqqqqbr7qbr9(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&ICMP_ECHO_TIMEOUT,
              v9,
              v11,
              0,
              0,
              0,
              0,
              2,
              0,
              0,
              0LL,
              0,
              0LL);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange(v8) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 20040), 1u);
          }
          else
          {
            *(_DWORD *)(v8 + 68) |= 6u;
            IppRemoveEchoRequest(v8);
            IppDereferenceEchoRequest((PVOID)v8);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 20016), v8 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20008));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 20016));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v8);
        ++v6;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20040), 0, 0) )
        IppNotificationTimeoutRoutine((PKSPIN_LOCK)(a1 + 20008), (PRKEVENT)(a1 + 20048), a1 + 20040);
      if ( v6 )
      {
        *(_DWORD *)(a1 + 22952) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
