/*
 * XREFs of TcpStartOffloadModule @ 0x1C010DE00
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 TcpStartOffloadModule()
{
  __int64 MaximumProcessorCount; // rsi
  int v1; // r8d
  __int64 v2; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  signed int v6; // ebx
  __int64 v7; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpOffloadBlockPool = (PVOID)PplCreateLookasideList(0, 0, v1, 0, 0x160uLL, 0x42706354u, 0, 0x42706354u);
  if ( !TcpOffloadBlockPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"offload-block pool (TCP)");
    return 3221225495LL;
  }
  TcpOffloadRequestPool = InetAcquireFsbPool(24LL, 0x4F706354u);
  if ( !TcpOffloadRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"offload-request pool (TCP)");
LABEL_10:
    PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
    return 3221225495LL;
  }
  OffloadDpcArray = ExAllocatePoolWithTag((POOL_TYPE)512, MaximumProcessorCount << 6, 0x4D706354u);
  if ( !OffloadDpcArray )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"offload DPC array (TCP)");
    InetReleaseFsbPool(TcpOffloadRequestPool);
    goto LABEL_10;
  }
  v6 = 0;
  if ( (int)MaximumProcessorCount > 0 )
  {
    v7 = 0LL;
    do
    {
      KeInitializeDpc((PRKDPC)((char *)OffloadDpcArray + v7), (PKDEFERRED_ROUTINE)TcpOffloadFlushDelayQueue, 0LL);
      if ( !KeGetProcessorNumberFromIndex(v6, &ProcNumber) )
        KeSetTargetProcessorDpcEx((PKDPC)((char *)OffloadDpcArray + v7), &ProcNumber);
      ++v6;
      v7 += 64LL;
    }
    while ( v6 < (int)MaximumProcessorCount );
  }
  TcpStartedModules |= 0x2000uLL;
  return 0LL;
}
