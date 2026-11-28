/*
 * XREFs of IppStartControlPoolManager @ 0x1C00CA610
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // edi
  SIZE_T v1; // rbx
  PVOID PoolWithTag; // rax
  PVOID v3; // rax
  char *v4; // rax
  char *v5; // rsi
  _QWORD *v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  PVOID v9; // rax
  unsigned int v10; // ebx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x71725049u);
  qword_1C020B1C0 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, (unsigned int)v1);
  v3 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v1, 0x76705049u);
  qword_1C020B1C8 = v3;
  if ( !v3 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_19;
  }
  memset(v3, 0, (unsigned int)v1);
  v4 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 112 * MaximumProcessorCount, 0x676E7049u);
  ForwardInjectionPerProcessorState = v4;
  v5 = v4;
  if ( !v4 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_18;
  }
  memset(v4, 0, 112 * MaximumProcessorCount);
  if ( MaximumProcessorCount )
  {
    v6 = v5 + 80;
    v7 = MaximumProcessorCount;
    do
    {
      v8 = v6 + 2;
      *v6 = 0LL;
      v6[1] = v6;
      v6[3] = v6 + 2;
      v6 += 14;
      *v8 = 0LL;
      --v7;
    }
    while ( v7 );
  }
  v9 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x676E7049u);
  SendPerProcessorState = v9;
  if ( !v9 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
LABEL_18:
    ExFreePoolWithTag(qword_1C020B1C8, 0);
LABEL_19:
    ExFreePoolWithTag(qword_1C020B1C0, 0);
    return 3221225626LL;
  }
  memset(v9, 0, v1);
  v10 = dword_1C020AD50;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_1C020B1C0,
              20488LL,
              1903317065LL,
              (unsigned int)dword_1C020AD50,
              0LL,
              0LL,
              0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(qword_1C020B1C8, 4928LL, 1903317065LL, v10, 0LL, 0LL, 0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1424LL, 1903317065LL, v10, 0LL, 0LL, 0LL) >= 0 )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 2u);
    return 0LL;
  }
  if ( SendPerProcessorState )
  {
    NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
    ExFreePoolWithTag(SendPerProcessorState, 0);
    SendPerProcessorState = 0LL;
  }
  if ( ForwardInjectionPerProcessorState )
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
  if ( qword_1C020B1C0 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C020B1C0, 0LL);
    ExFreePoolWithTag(qword_1C020B1C0, 0);
    qword_1C020B1C0 = 0LL;
  }
  if ( qword_1C020B1C8 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C020B1C8, 0LL);
    ExFreePoolWithTag(qword_1C020B1C8, 0);
    qword_1C020B1C8 = 0LL;
  }
  return 3221225626LL;
}
