/*
 * XREFs of TcpStartTcbModule @ 0x1C00F7EC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00F2EC0 (TcpCheckFastopenKeyOverride.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00F4F24 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C00FA3CC (TcpUninitializeFastopenKeyGeneration.c)
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // r12
  char v2; // r13
  unsigned __int64 v3; // rbx
  char v4; // r15
  char v5; // r14
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  const wchar_t *v8; // r9
  int v9; // ebx
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // edi
  char *v13; // rbx
  _QWORD *v14; // rax
  __int64 result; // rax
  __int64 v16; // rdx
  char v17; // [rsp+70h] [rbp+8h]

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  v17 = 0;
  v1 = 0;
  v2 = 0;
  v3 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  v4 = 0;
  v5 = 0;
  TcpInitializeFastopenKeyGeneration();
  TcpCheckFastopenKeyOverride();
  dword_1C01E9F84 = v3 + 7200000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * MaximumProcessorCount, 0x73687454u);
  P = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_55;
  memset(PoolWithTag, 0, 192 * MaximumProcessorCount);
  TcbAbortRequestPool = InetAcquireFsbPool(24LL, 0x52416354u);
  if ( !TcbAbortRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_55;
    v8 = L"abort-request pool (TCP)";
LABEL_54:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v8);
LABEL_55:
    v9 = -1073741801;
    goto LABEL_56;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(328LL, 0x52436354u);
  if ( !TcbConnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_55;
    v8 = L"connect-request pool (TCP)";
    goto LABEL_54;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(48LL, 0x52446354u);
  if ( !TcbDisconnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_55;
    v8 = L"disconnect-request pool (TCP)";
    goto LABEL_54;
  }
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(0, 0, v7, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_55;
    v8 = L"connection tuple pool (TCP)";
    goto LABEL_54;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 >= 0 )
  {
    v1 = 1;
    v9 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v9 >= 0 )
    {
      v17 = 1;
      v9 = NetioInitializeWorkQueue(
             &TcpNotificationChannelTcbWorkQueue,
             TcpNotificationChannelTcbWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v9 >= 0 )
      {
        v2 = 1;
        v9 = NetioInitializeWorkQueue(
               &TcpQuerySecurityTcbWorkQueue,
               TcpQuerySecurityTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v9 >= 0 )
        {
          v4 = 1;
          TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag(
                                                (POOL_TYPE)512,
                                                120 * MaximumProcessorCount,
                                                0x43436354u);
          if ( !TcpCreateAndConnectTcbCancelQueue )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            {
              goto LABEL_55;
            }
            v8 = L"TCB cancel-queue (TCP)";
            goto LABEL_54;
          }
          v12 = 0;
          do
          {
            v13 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v12;
            KeInitializeSpinLock((PKSPIN_LOCK)v13);
            RtlInitializeGenericTableAvl(
              (PRTL_AVL_TABLE)(v13 + 16),
              (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
              0LL,
              0LL,
              0LL);
            ++v12;
          }
          while ( v12 < (int)MaximumProcessorCount );
          v9 = NetioInitializeWorkQueue(
                 &TcpCreateAndConnectTcbRateLimitWorkQueue,
                 TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          v5 = 0;
          if ( v9 >= 0 )
          {
            v5 = 1;
            v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
            TcpCreateAndConnectTcbRateLimitPathQueue = v14;
            if ( v14 )
            {
              v16 = 128LL;
              do
              {
                v14[1] = v14;
                *v14 = v14;
                v14 += 2;
                --v16;
              }
              while ( v16 );
              TcpCreateAndConnectTcbRateLimitProcessQueue = (__int64)TcpCreateAndConnectTcbRateLimitPathQueue + 1024;
              KeInitializeSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock);
              TcpCreateAndConnectTcbRateLimitDepth = 0;
              TcpEnableConnectionRateLimiting = 0;
              KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
              KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
              TcpStartedModules |= 4uLL;
              result = 0LL;
              TcpWildcardPortSelectionCounter = 0;
              return result;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
              || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            {
              goto LABEL_55;
            }
            v8 = L"TCB rate-limiting queue (TCP)";
            goto LABEL_54;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v11 = 16;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v11 = 15;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_56;
        }
        v11 = 14;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_56;
      }
      v11 = 13;
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_56;
    }
    v11 = 12;
  }
  WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_2efa236375ee3e543e4e5412efbf445e_Traceguids, v9);
LABEL_56:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v2 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v17 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  if ( TcbDisconnectRequestPool )
    InetReleaseFsbPool(TcbDisconnectRequestPool);
  if ( TcbConnectRequestPool )
    InetReleaseFsbPool(TcbConnectRequestPool);
  if ( TcbAbortRequestPool )
    InetReleaseFsbPool(TcbAbortRequestPool);
  TcpUninitializeFastopenKeyGeneration();
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v9;
}
