/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x1C014E460
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C004D6CC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqj @ 0x1C01364C4 (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqbr1qh @ 0x1C014D5C8 (McTemplateK0pqqbr1qh.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v7; // rax
  int v8; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v10; // rdi
  unsigned int v11; // edi
  __int16 v12; // cx
  KSPIN_LOCK v13; // rax
  __int64 v14; // r8
  KSPIN_LOCK v15; // rax
  __int64 v16; // rdx
  PKSPIN_LOCK v17; // rdx
  unsigned int v18; // eax
  __int64 v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+30h] [rbp-39h]
  char v22; // [rsp+30h] [rbp-39h]
  struct _KEVENT Event; // [rsp+50h] [rbp-19h] BYREF
  GUID v24; // [rsp+68h] [rbp-1h] BYREF
  GUID v25; // [rsp+78h] [rbp+Fh] BYREF
  GUID v26; // [rsp+88h] [rbp+1Fh] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)v24.Data4 = 0LL;
    v22 = ProcessId;
    v7 = SpinLock[20];
    v8 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)&v24.Data1 = SpinLock;
    McTemplateK0ppqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v24,
      (__int64)SpinLock,
      v7,
      v8,
      v22,
      0,
      0,
      0);
  }
  if ( SpinLock[20] || (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    v11 = -1073741637;
  }
  else
  {
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_1024087352_63511633_FeatureDescriptorDetails) )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x57456455u);
    else
      PoolWithTag = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10[1] = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      v10[5] = &Event;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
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
        *(_QWORD *)v25.Data4 = 0LL;
        *(_QWORD *)&v25.Data1 = SpinLock;
        HIDWORD(v21) = HIDWORD(v14);
        McTemplateK0pqqbr1qh((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v16, &v25, SpinLock);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v10);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock(SpinLock, a3);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v11 = SpinLock[20] == 0 ? 0xC00000BB : 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
      {
        v17 = SpinLock + 23;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17);
        }
        else
        {
          *v17 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(SpinLock + 23);
        }
      }
    }
    else
    {
      v11 = -1073741801;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v18 = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
    *(_QWORD *)&v26.Data1 = SpinLock;
    *(_QWORD *)v26.Data4 = 0LL;
    LODWORD(v21) = v11;
    LODWORD(v20) = v18;
    McTemplateK0ppqqj(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v26,
      SpinLock,
      SpinLock[20],
      v20,
      v21,
      a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v11;
}
