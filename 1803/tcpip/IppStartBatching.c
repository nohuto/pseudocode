/*
 * XREFs of IppStartBatching @ 0x1C01627F4
 * Callers:
 *     IPsecInitializeBatchingIfNeeded @ 0x1C0174730 (IPsecInitializeBatchingIfNeeded.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppStopBatching @ 0x1C0162960 (IppStopBatching.c)
 *     IppRegQueryDwordValue @ 0x1C0210970 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int v2; // ebx
  int DwordValue; // eax
  unsigned int v4; // ecx
  ULONG MaximumProcessorCount; // ebx
  SIZE_T v6; // rsi
  PVOID PoolWithTag; // rax
  __int64 v8; // r8
  void *v9; // rdi
  __int64 v10; // r8
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  if ( IppBatchPerProcState )
    return 0;
  DwordValue = IppRegQueryDwordValue(
                 L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"IpMaxBatchSize");
  v4 = v12;
  if ( DwordValue < 0 )
    v4 = a1;
  if ( !v4 )
  {
    return 0;
  }
  else
  {
    if ( v4 >= 0x40 )
      v4 = 64;
    v12 = v4;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = 8 * MaximumProcessorCount;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x61625049u);
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, L"batch proc state (IPNG)");
      }
      v2 = -1073741670;
LABEL_19:
      IppStopBatching(v9);
      return (unsigned int)v2;
    }
    memset(PoolWithTag, 0, v6);
    v2 = NetioAllocateOpaquePerProcessorContext(
           v9,
           96LL,
           1633833033LL,
           MaximumProcessorCount,
           IppInitializePerProcBatchState,
           0LL,
           &v12);
    if ( v2 >= 0 )
    {
      IppMaxBatchSize = v12;
      IppBatchPerProcState = v9;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, L"batch per proc state (IPNG)");
    }
    if ( v2 < 0 )
      goto LABEL_19;
  }
  return (unsigned int)v2;
}
