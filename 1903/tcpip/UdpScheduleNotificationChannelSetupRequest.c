/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C014FB70
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqj @ 0x1C013906C (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqbr1qh @ 0x1C014ECF8 (McTemplateK0pqqbr1qh.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned __int8 ProcessId; // al
  int v7; // ecx
  KSPIN_LOCK v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  unsigned int v11; // edi
  __int16 v12; // cx
  KSPIN_LOCK v13; // rax
  __int64 v14; // r8
  KSPIN_LOCK v15; // rax
  __int64 v16; // rdx
  PKSPIN_LOCK v17; // rdx
  unsigned int v18; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  __int64 v21; // [rsp+28h] [rbp-41h]
  __int64 v22; // [rsp+30h] [rbp-39h]
  char v23; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v25; // [rsp+68h] [rbp-1h] BYREF
  GUID v26; // [rsp+78h] [rbp+Fh] BYREF
  GUID v27; // [rsp+88h] [rbp+1Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    *(_QWORD *)&v25.Data1 = 0LL;
    *(_QWORD *)v25.Data4 = 0LL;
    if ( (byte_1C020AC93 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
      v7 = *((_DWORD *)SpinLock + 5);
      *(_QWORD *)v25.Data4 = 0LL;
      v23 = ProcessId;
      v8 = SpinLock[18];
      *(_QWORD *)&v25.Data1 = SpinLock;
      McTemplateK0ppqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        &v25,
        (__int64)SpinLock,
        v8,
        (v7 & 4) != 0,
        v23,
        0,
        0,
        0,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
  }
  if ( SpinLock[18] || (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    v11 = -1073741637;
  }
  else
  {
    v9 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, a2);
    v10 = v9;
    if ( v9 )
    {
      memset(v9, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10[1] = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      v10[5] = &Event;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        *(_QWORD *)v27.Data4 = 0LL;
        if ( (byte_1C020AC93 & 1) != 0 )
        {
          v12 = *(_WORD *)(SpinLock[4] + 24);
          if ( v12 == 2 || (v13 = SpinLock[12]) == 0 )
            HIDWORD(v14) = 0;
          else
            v14 = **(_QWORD **)(v13 + 16);
          if ( v12 == 2 && (v15 = SpinLock[12]) != 0 )
            v16 = ***(unsigned int ***)(v15 + 16);
          else
            v16 = 0LL;
          *(_QWORD *)v27.Data4 = 0LL;
          *(_QWORD *)&v27.Data1 = SpinLock;
          HIDWORD(v22) = HIDWORD(v14);
          McTemplateK0pqqbr1qh((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v16, &v27, SpinLock);
        }
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v10);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v11 = SpinLock[18] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        v17 = SpinLock + 21;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17);
        }
        else
        {
          *v17 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 21);
        }
      }
    }
    else
    {
      v11 = -1073741801;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    *(_QWORD *)&v26.Data1 = 0LL;
    *(_QWORD *)v26.Data4 = 0LL;
    if ( (byte_1C020AC93 & 1) != 0 )
    {
      v18 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
      *(_QWORD *)v26.Data4 = 0LL;
      LODWORD(v22) = v11;
      LODWORD(v21) = v18;
      Timeout = (PLARGE_INTEGER)SpinLock[18];
      *(_QWORD *)&v26.Data1 = SpinLock;
      McTemplateK0ppqqj(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        &v26,
        SpinLock,
        Timeout,
        v21,
        v22,
        a2 + 16);
    }
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v11;
}
