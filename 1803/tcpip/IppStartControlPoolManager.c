/*
 * XREFs of IppStartControlPoolManager @ 0x1C0156120
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  SIZE_T v2; // rbx
  PVOID PoolWithTag; // rax
  PVOID v4; // rax
  char *v5; // rax
  char *v6; // rsi
  _QWORD *v7; // rdx
  __int64 v8; // r9
  _QWORD *v9; // rax
  PVOID v10; // rax
  unsigned int v11; // ebx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  v2 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x71725049u);
  qword_1C01ECB98 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids);
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x76705049u);
  qword_1C01ECBA0 = v4;
  if ( !v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids);
    }
    goto LABEL_11;
  }
  memset(v4, 0, v2);
  v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(112 * v1), 0x676E7049u);
  ForwardInjectionPerProcessorState = v5;
  v6 = v5;
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids);
    }
LABEL_17:
    ExFreePoolWithTag(qword_1C01ECBA0, 0);
LABEL_11:
    ExFreePoolWithTag(qword_1C01ECB98, 0);
    return 3221225626LL;
  }
  memset(v5, 0, (unsigned int)(112 * v1));
  if ( (_DWORD)v1 )
  {
    v7 = v6 + 80;
    v8 = v1;
    do
    {
      v9 = v7 + 2;
      *v7 = 0LL;
      v7[1] = v7;
      v7[3] = v7 + 2;
      v7 += 14;
      *v9 = 0LL;
      --v8;
    }
    while ( v8 );
  }
  v10 = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x676E7049u);
  SendPerProcessorState = v10;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids);
    }
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    goto LABEL_17;
  }
  memset(v10, 0, v2);
  v11 = dword_1C01E9F68;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_1C01ECB98,
              20488LL,
              1903317065LL,
              (unsigned int)dword_1C01E9F68,
              0LL,
              0LL,
              0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(qword_1C01ECBA0, 4928LL, 1903317065LL, v11, 0LL, 0LL, 0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1424LL, 1903317065LL, v11, 0LL, 0LL, 0LL) >= 0 )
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
  if ( qword_1C01ECB98 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C01ECB98, 0LL);
    ExFreePoolWithTag(qword_1C01ECB98, 0);
    qword_1C01ECB98 = 0LL;
  }
  if ( qword_1C01ECBA0 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C01ECBA0, 0LL);
    ExFreePoolWithTag(qword_1C01ECBA0, 0);
    qword_1C01ECBA0 = 0LL;
  }
  return 3221225626LL;
}
