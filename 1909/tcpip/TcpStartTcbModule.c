/*
 * XREFs of TcpStartTcbModule @ 0x1C00A5110
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00A29CC (TcpCheckFastopenKeyOverride.c)
 *     PplCreateLookasideList @ 0x1C00A4B1C (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00A54D8 (InetAcquireFsbPool.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00AAC3C (TcpInitializeFastopenKeyGeneration.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C0140670 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // r13
  unsigned __int64 v2; // rbx
  char v3; // r12
  char v4; // r15
  char v5; // r14
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  int v8; // ebx
  int v9; // edi
  char *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  char v16; // [rsp+80h] [rbp+8h]
  char v17; // [rsp+88h] [rbp+10h]

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  v17 = 0;
  v1 = 0;
  v16 = 0;
  v2 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  TcpInitializeFastopenKeyGeneration();
  TcpCheckFastopenKeyOverride();
  dword_1C020AD74 = v2 + 7200000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * MaximumProcessorCount, 0x73687454u);
  P = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_62;
  memset(PoolWithTag, 0, 192 * MaximumProcessorCount);
  TcbAbortRequestPool = InetAcquireFsbPool(16LL, 1380016980LL);
  if ( !TcbAbortRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(328LL, 1380148052LL);
  if ( !TcbConnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(40LL, 1380213588LL);
  if ( !TcbDisconnectRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v7, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
  v8 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v8 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_63;
    }
    v15 = 12LL;
  }
  else
  {
    v1 = 1;
    v8 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v8 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_63;
      }
      v15 = 13LL;
    }
    else
    {
      v17 = 1;
      v8 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v8 < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_63;
        }
        v15 = 14LL;
      }
      else
      {
        v16 = 1;
        v8 = NetioInitializeWorkQueue(
               &TcpNotificationChannelTcbWorkQueue,
               TcpNotificationChannelTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v8 < 0 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_63;
          }
          v15 = 15LL;
        }
        else
        {
          v3 = 1;
          v8 = NetioInitializeWorkQueue(
                 &TcpQuerySecurityTcbWorkQueue,
                 TcpQuerySecurityTcbWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v8 < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || !*((_BYTE *)WPP_GLOBAL_Control + 41)
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_63;
            }
            v15 = 16LL;
          }
          else
          {
            v4 = 1;
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag(
                                                  (POOL_TYPE)512,
                                                  120 * MaximumProcessorCount,
                                                  0x43436354u);
            if ( !TcpCreateAndConnectTcbCancelQueue )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
                goto LABEL_62;
              goto LABEL_61;
            }
            v9 = 0;
            do
            {
              v10 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v9;
              KeInitializeSpinLock((PKSPIN_LOCK)v10);
              RtlInitializeGenericTableAvl(
                (PRTL_AVL_TABLE)(v10 + 16),
                (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                0LL,
                0LL,
                0LL);
              ++v9;
            }
            while ( v9 < (int)MaximumProcessorCount );
            v8 = NetioInitializeWorkQueue(
                   &TcpCreateAndConnectTcbRateLimitWorkQueue,
                   TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            v5 = 0;
            if ( v8 >= 0 )
            {
              v5 = 1;
              v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
              TcpCreateAndConnectTcbRateLimitPathQueue = v11;
              if ( v11 )
              {
                v12 = 128LL;
                do
                {
                  v11[1] = v11;
                  *v11 = v11;
                  v11 += 2;
                  --v12;
                }
                while ( v12 );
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
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
                goto LABEL_62;
LABEL_61:
              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_62:
              v8 = -1073741801;
              goto LABEL_63;
            }
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || !*((_BYTE *)WPP_GLOBAL_Control + 41)
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_63;
            }
            v15 = 17LL;
          }
        }
      }
    }
  }
  WPP_SF_d(*((_QWORD *)v14 + 3), v15, &WPP_e37d48f5cc023b54cbb382e8ce3d73b7_Traceguids, (unsigned int)v8);
LABEL_63:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v16 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v17 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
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
  return (unsigned int)v8;
}
