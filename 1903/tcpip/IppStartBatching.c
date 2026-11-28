/*
 * XREFs of IppStartBatching @ 0x1C009DD44
 * Callers:
 *     IPsecInitializeBatchingIfNeeded @ 0x1C019CE80 (IPsecInitializeBatchingIfNeeded.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppStopBatching @ 0x1C018AF08 (IppStopBatching.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int DwordValue; // eax
  unsigned int v3; // ecx
  int v4; // ebx
  ULONG MaximumProcessorCount; // ebx
  SIZE_T v7; // rsi
  PVOID PoolWithTag; // rax
  void *v9; // rdi
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  if ( IppBatchPerProcState )
    return 0;
  DwordValue = IppRegQueryDwordValue(
                 L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"IpMaxBatchSize");
  v3 = v10;
  if ( DwordValue < 0 )
    v3 = a1;
  if ( !v3 )
    return 0;
  if ( v3 >= 0x40 )
    v3 = 64;
  v10 = v3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x61625049u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    v4 = -1073741670;
LABEL_20:
    IppStopBatching(v9);
    return (unsigned int)v4;
  }
  memset(PoolWithTag, 0, v7);
  v4 = NetioAllocateOpaquePerProcessorContext(
         v9,
         96LL,
         1633833033LL,
         MaximumProcessorCount,
         IppInitializePerProcBatchState,
         0LL,
         &v10);
  if ( v4 >= 0 )
  {
    IppMaxBatchSize = v10;
    IppBatchPerProcState = v9;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  if ( v4 < 0 )
    goto LABEL_20;
  return (unsigned int)v4;
}
